/*
 * XREFs of ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMATION_DATA@2@@Z @ 0x69C21053
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  int v3; // ebx
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v4; // ecx
  struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *v5; // eax
  _DWORD *v6; // ecx
  void *v7; // eax
  void *v10; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( *(_DWORD *)this )
  {
    operator delete(*(void **)this);
    *(_DWORD *)this = 0;
  }
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((void **)this + 1);
  v4 = (CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)*((_DWORD *)this + 2);
  if ( v4 )
  {
    CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v4, *((_DWORD *)this + 2));
    *((_DWORD *)this + 2) = 0;
  }
  v5 = (struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *)operator new(0x50u);
  v10 = v5;
  if ( v5 && ((qmemcpy(v5, a2, 0x50u), v6 = operator new(4u), v7 = v10, !v6) ? (v6 = 0) : (_DWORD *)(*v6 = v10), v6) )
  {
    *((_DWORD *)this + 1) = v7;
    *(_DWORD *)this = v6;
  }
  else
  {
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v10);
    return -2147024882;
  }
  return v3;
}
