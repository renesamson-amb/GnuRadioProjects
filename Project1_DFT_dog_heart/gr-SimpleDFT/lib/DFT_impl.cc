/* -*- c++ -*- */
/*
 * Copyright 2026 RSA.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include "DFT_impl.h"
#include <cmath>
#include <gnuradio/io_signature.h>

namespace gr {
namespace SimpleDFT {
using input_type = float;
using output_type = float;
DFT::sptr DFT::make(int vlen) { return gnuradio::make_block_sptr<DFT_impl>(vlen); }


/*
 * The private constructor
 */
DFT_impl::DFT_impl(int vlen)
    : gr::sync_block("DFT",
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
DFT_impl::~DFT_impl() {}

void DFT_impl::process_dft(const float* in, float* out)
{
    // zero output
    for(int i = 0; i < d_vlen; ++i)
        out[i] = 0.0f;

    for(int i = 0; i < d_vlen; ++i)
    {
        double angle_step = -2.0 * M_PI * i / d_vlen;
        std::complex<double> w_step = std::polar(1.0, angle_step);
        std::complex<double> w(1.0, 0.0);

        for(int j = 0; j < d_vlen; ++j)
        {
            out[i] += in[j] * std::real(w);
            w *= w_step;
        }
    }
}

int DFT_impl::work(int noutput_items,
                   gr_vector_const_void_star& input_items,
                   gr_vector_void_star& output_items)
{
    auto in = static_cast<const input_type*>(input_items[0]);
    auto out = static_cast<output_type*>(output_items[0]);

    // Process up to noutput_items vector-items
    for(int item = 0; item < noutput_items; ++item)
    {
        const float* in_ptr = in + item * d_vlen;
        float* out_ptr = out + item * d_vlen;
        process_dft(in_ptr, out_ptr);
    }

    // Tell scheduler we've produced/consumed noutput_items
    return noutput_items;
}

} /* namespace SimpleDFT */
} /* namespace gr */
