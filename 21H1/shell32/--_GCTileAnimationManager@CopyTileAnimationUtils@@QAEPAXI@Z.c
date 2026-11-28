/*
 * XREFs of ??_GCTileAnimationManager@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF31
 * Callers:
 *     ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53 (--1COperationStatusTile@@EAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE.c)
 */

CopyTileAnimationUtils::CTileAnimationManager *__thiscall CopyTileAnimationUtils::CTileAnimationManager::`scalar deleting destructor'(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        unsigned int a2)
{
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v3; // ecx

  if ( *(_DWORD *)this )
  {
    operator delete(*(void **)this);
    *(_DWORD *)this = 0;
  }
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((char *)this + 4);
  v3 = (CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)*((_DWORD *)this + 2);
  if ( v3 )
  {
    CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v3, *((_DWORD *)this + 2));
    *((_DWORD *)this + 2) = 0;
  }
  operator delete(this);
  return this;
}
