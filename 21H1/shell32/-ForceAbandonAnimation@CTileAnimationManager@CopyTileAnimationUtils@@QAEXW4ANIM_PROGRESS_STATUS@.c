/*
 * XREFs of ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C203B1
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE.c)
 */

void __thiscall CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(int this, int a2)
{
  _DWORD *v3; // ebx
  bool v4; // zf
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v5; // ecx
  void *v6; // [esp+4h] [ebp-4h] BYREF

  if ( *(_DWORD *)this )
  {
    *(_DWORD *)(*(_DWORD *)(this + 4) + 68) = a2;
    v3 = *(_DWORD **)(this + 4);
    *(_DWORD *)(this + 4) = 0;
    v4 = *(_DWORD *)this == 0;
    v6 = v3;
    if ( !v4 )
    {
      operator delete(*(void **)this);
      *(_DWORD *)this = 0;
    }
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((void **)(this + 4));
    v5 = *(CopyTileAnimationUtils::CTileAnimationInterpolatorSet **)(this + 8);
    if ( v5 )
    {
      CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v5, *(_DWORD *)(this + 8));
      *(_DWORD *)(this + 8) = 0;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(this + 12) + 8))(
      *(_DWORD *)(this + 12),
      *v3,
      v3 + 14);
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v6);
  }
}
