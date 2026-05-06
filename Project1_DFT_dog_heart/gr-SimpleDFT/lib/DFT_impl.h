/* -*- c++ -*- */
/*
 * Copyright 2026 RSA.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_SIMPLEDFT_DFT_IMPL_H
#define INCLUDED_SIMPLEDFT_DFT_IMPL_H

#include <gnuradio/SimpleDFT/DFT.h>

namespace gr {
namespace SimpleDFT {

class DFT_impl : public DFT
{
private:
    // Nothing to declare in this block.
    void process_dft(const float* in, float* out);
    int d_vlen;

public:
    DFT_impl(int vlen);
    ~DFT_impl();

    // Where all the action really happens
    int work(int noutput_items,
             gr_vector_const_void_star& input_items,
             gr_vector_void_star& output_items);
};

} // namespace SimpleDFT
} // namespace gr

#endif /* INCLUDED_SIMPLEDFT_DFT_IMPL_H */
