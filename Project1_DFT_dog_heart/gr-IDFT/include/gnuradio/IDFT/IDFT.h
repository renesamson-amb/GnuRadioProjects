/* -*- c++ -*- */
/*
 * Copyright 2026 Rene Ambrose.
 *
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#ifndef INCLUDED_IDFT_IDFT_H
#define INCLUDED_IDFT_IDFT_H

#include <gnuradio/IDFT/api.h>
#include <gnuradio/sync_block.h>

namespace gr {
namespace IDFT {

/*!
 * \brief <+description of block+>
 * \ingroup IDFT
 *
 */
class IDFT_API IDFT : virtual public gr::sync_block
{
public:
    typedef std::shared_ptr<IDFT> sptr;

    /*!
     * \brief Return a shared_ptr to a new instance of IDFT::IDFT.
     *
     * To avoid accidental use of raw pointers, IDFT::IDFT's
     * constructor is in a private implementation
     * class. IDFT::IDFT::make is the public interface for
     * creating new instances.
     */
    static sptr make(int vlen = 2048);
};

} // namespace IDFT
} // namespace gr

#endif /* INCLUDED_IDFT_IDFT_H */
