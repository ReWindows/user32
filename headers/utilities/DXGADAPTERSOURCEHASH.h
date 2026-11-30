#pragma once
#include "../windissect_forwards.h"

// Reconstructed from user32.dll by Windissect. 1 member(s).
namespace QdcCompat {
class DXGADAPTERSOURCEHASH {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@QdcCompat@@QEAAJIPEAU_LUID@@PEAI@Z
    long FindAdapterAndSourceForHash(unsigned int, _LUID *, unsigned int *);
};
} // namespace QdcCompat
