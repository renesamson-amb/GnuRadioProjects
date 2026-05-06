/* -*- c++ -*- */
/*
 * Copyright 2026 RSA.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_SIMPLEDFT_DFT_H
#define INCLUDED_SIMPLEDFT_DFT_H

#include <gnuradio/SimpleDFT/api.h>
#include <gnuradio/sync_block.h>

namespace gr {
namespace SimpleDFT {

/*!
 * \brief <+description of block+>
 * \ingroup SimpleDFT
 *
 */
class SIMPLEDFT_API DFT : virtual public gr::sync_block
{
public:
    typedef std::shared_ptr<DFT> sptr;

    /*!
     * \brief Return a shared_ptr to a new instance of SimpleDFT::DFT.
     *
     * To avoid accidental use of raw pointers, SimpleDFT::DFT's
     * constructor is in a private implementation
     * class. SimpleDFT::DFT::make is the public interface for
     * creating new instances.
     */
    static sptr make(int vlen = 1024);
};

} // namespace SimpleDFT
} // namespace gr

#endif /* INCLUDED_SIMPLEDFT_DFT_H */
