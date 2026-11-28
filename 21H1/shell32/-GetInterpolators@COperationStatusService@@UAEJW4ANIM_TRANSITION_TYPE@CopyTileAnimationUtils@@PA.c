/*
 * XREFs of ?GetInterpolators@COperationStatusService@@UAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@PAPAVCTileAnimationInterpolatorSet@3@@Z @ 0x69B1D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z @ 0x69B1BF04 (--_GCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@QAEPAXI@Z.c)
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25ECB (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolat.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25F57 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AAEJPAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x69B25FDB (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AAEJPAVCTileAnimationInterpolatorS.c)
 */

int __stdcall COperationStatusService::GetInterpolators(
        int a1,
        void *a2,
        struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a3)
{
  int v3; // edi
  struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v4; // esi
  void *v5; // ecx
  int inited; // eax
  uintptr_t StackCookie; // [esp+Ch] [ebp-Ch] BYREF

  *a3 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)a2 + 148))(
         *(_DWORD *)(*(_DWORD *)a2 + 148),
         a2,
         (char *)&StackCookie + 7);
  if ( v3 >= 0 )
  {
    v4 = (struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)operator new(0x18u);
    v5 = &std::nothrow;
    if ( v4 )
    {
      *(_DWORD *)v4 = 0;
      *((_DWORD *)v4 + 1) = 0;
      *((_DWORD *)v4 + 2) = 0;
      *((_DWORD *)v4 + 3) = 0;
      *((_DWORD *)v4 + 4) = 0;
    }
    else
    {
      v4 = 0;
    }
    if ( !v4 )
      return -2147024882;
    v3 = -2147467259;
    switch ( a1 )
    {
      case 1:
        inited = COperationStatusService::_InitInterpolatorsClosingTileAnimation(
                   (COperationStatusService *)&std::nothrow,
                   v4);
        break;
      case 2:
      case 3:
        if ( !HIBYTE(StackCookie) )
        {
LABEL_11:
          inited = COperationStatusService::_InitInterpolatorsToOrFromInterrupt(
                     (COperationStatusService *)&std::nothrow,
                     v4);
          break;
        }
        inited = COperationStatusService::_InitInterpolatorsFirstTimeTileAnimation(
                   (COperationStatusService *)&std::nothrow,
                   v4);
        break;
      case 4:
        goto LABEL_11;
      default:
        goto LABEL_18;
    }
    v3 = inited;
    if ( inited >= 0 )
    {
      *a3 = v4;
      return v3;
    }
LABEL_18:
    CopyTileAnimationUtils::CTileAnimationInterpolatorSet::`scalar deleting destructor'(v4, (unsigned int)v5);
  }
  return v3;
}
