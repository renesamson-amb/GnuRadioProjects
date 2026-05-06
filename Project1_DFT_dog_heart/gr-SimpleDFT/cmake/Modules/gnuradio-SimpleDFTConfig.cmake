find_package(PkgConfig)

PKG_CHECK_MODULES(PC_GR_SIMPLEDFT gnuradio-SimpleDFT)

FIND_PATH(
    GR_SIMPLEDFT_INCLUDE_DIRS
    NAMES gnuradio/SimpleDFT/api.h
    HINTS $ENV{SIMPLEDFT_DIR}/include
        ${PC_SIMPLEDFT_INCLUDEDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/include
          /usr/local/include
          /usr/include
)

FIND_LIBRARY(
    GR_SIMPLEDFT_LIBRARIES
    NAMES gnuradio-SimpleDFT
    HINTS $ENV{SIMPLEDFT_DIR}/lib
        ${PC_SIMPLEDFT_LIBDIR}
    PATHS ${CMAKE_INSTALL_PREFIX}/lib
          ${CMAKE_INSTALL_PREFIX}/lib64
          /usr/local/lib
          /usr/local/lib64
          /usr/lib
          /usr/lib64
          )

include("${CMAKE_CURRENT_LIST_DIR}/gnuradio-SimpleDFTTarget.cmake")

INCLUDE(FindPackageHandleStandardArgs)
FIND_PACKAGE_HANDLE_STANDARD_ARGS(GR_SIMPLEDFT DEFAULT_MSG GR_SIMPLEDFT_LIBRARIES GR_SIMPLEDFT_INCLUDE_DIRS)
MARK_AS_ADVANCED(GR_SIMPLEDFT_LIBRARIES GR_SIMPLEDFT_INCLUDE_DIRS)
