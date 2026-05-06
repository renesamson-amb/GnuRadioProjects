/* -*- c++ -*- */
/*
 * Copyright 2026 Rene Ambrose.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include "IDFT_impl.h"
#include <gnuradio/io_signature.h>
#include <cmath>
#include <complex>

namespace gr {
namespace IDFT {

using input_type = float;
using output_type = float;
IDFT::sptr IDFT::make(int vlen) { return gnuradio::make_block_sptr<IDFT_impl>(vlen); }


/*
 * The private constructor
 */
IDFT_impl::IDFT_impl(int vlen)
    : gr::sync_block("IDFT",
                     gr::io_signature::make(
                         1 /* min inputs */, 1 /* max inputs */, sizeof(input_type) * vlen),
                     gr::io_signature::make(
                         1 /* min outputs */, 1 /*max outputs */, sizeof(output_type) * vlen)),
                    d_vlen(vlen)
{
}

/*
 * Our virtual destructor.
 */
IDFT_impl::~IDFT_impl() {}

void IDFT_impl::process_idft(const float* in, float* out)
{
    // zero output
    for (int i = 0; i < d_vlen; ++i)
        out[i] = 0.0f;

    // compute inverse DFT (naive O(N^2))
    for (int i = 0; i < d_vlen; ++i) {
        double angle_step = 2.0 * M_PI * i / d_vlen;
        std::complex<double> w_step = std::polar(1.0, angle_step);
        std::complex<double> w(1.0, 0.0);

        // summation over k
        for (int j = 0; j < d_vlen; ++j) {
            out[i] += static_cast<float>(in[j] * std::real(w));
            w *= w_step;
        }

        // normalize by N
        out[i] /= static_cast<float>(d_vlen);
    }
}

int IDFT_impl::work(int noutput_items,
                    gr_vector_const_void_star& input_items,
                    gr_vector_void_star& output_items)
{
    auto in = static_cast<const input_type*>(input_items[0]);
    auto out = static_cast<output_type*>(output_items[0]);

    for(int item = 0; item < noutput_items; ++item)
    {
        const float* in_ptr = in + item * d_vlen;
        float* out_ptr = out + item * d_vlen;
        process_idft(in_ptr, out_ptr);
    }

    return noutput_items;
}

} /* namespace IDFT */
} /* namespace gr */
