/*
 * XREFs of ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE_ANIMATION_DATA@0@@Z @ 0x69C2016F (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YGXPAPAUTILE.c)
 *     ?StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20DED (-StartAnimation@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 *     ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMATION_DATA@2@@Z @ 0x69C21053 (-_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAUTILE_ANIMAT.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 */

int __thiscall CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
        int this,
        void *a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3,
        int a4)
{
  ULONGLONG TickCount64; // rax
  unsigned int v6; // edi
  int inited; // esi
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v8; // ecx
  unsigned __int64 v10; // [esp+Ch] [ebp-8h]

  TickCount64 = GetTickCount64();
  v6 = TickCount64;
  v10 = TickCount64;
  inited = CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
             (CopyTileAnimationUtils::CTileAnimationManager *)this,
             a3);
  if ( inited < 0
    || (inited = CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(this, a2, a4), inited < 0)
    || (inited = CopyTileAnimationUtils::CTileAnimator::StartAnimation(
                   *(CopyTileAnimationUtils::CTileAnimator **)this,
                   __PAIR64__(HIDWORD(v10), v6)),
        inited < 0)
    || ((***(void (__thiscall ****)(_DWORD, void *, int))(this + 12))(
          *(_DWORD *)(this + 12),
          a2,
          *(_DWORD *)(this + 4) + 56),
        inited = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(
                   (CopyTileAnimationUtils::CTileAnimationManager *)this,
                   v10),
        inited < 0) )
  {
    if ( *(_DWORD *)this )
    {
      operator delete(*(void **)this);
      *(_DWORD *)this = 0;
    }
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>((void **)(this + 4));
    v8 = *(CopyTileAnimationUtils::CTileAnimationInterpolatorSet **)(this + 8);
    if ( v8 )
    {
      CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v8, *(_DWORD *)(this + 8));
      *(_DWORD *)(this + 8) = 0;
    }
  }
  return inited;
}
