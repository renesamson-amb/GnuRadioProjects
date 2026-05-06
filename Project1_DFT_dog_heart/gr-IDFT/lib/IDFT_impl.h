/* -*- c++ -*- */
/*
 * Copyright 2026 Rene Ambrose.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_IDFT_IDFT_IMPL_H
#define INCLUDED_IDFT_IDFT_IMPL_H

#include <gnuradio/IDFT/IDFT.h>

namespace gr {
namespace IDFT {

class IDFT_impl : public IDFT
{
private:
    void process_idft(const float* in, float* out);
    int d_vlen;

public:
    IDFT_impl(int vlen);
    ~IDFT_impl();

    // Where all the action really happens
    int work(int noutput_items,
             gr_vector_const_void_star& input_items,
             gr_vector_void_star& output_items);
};

} // namespace IDFT
} // namespace gr

#endif /* INCLUDED_IDFT_IDFT_IMPL_H */
