/*
 * XREFs of ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x180325710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x180321CE0 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x180331140 (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803311E8 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x18033128C (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 */

__int64 __fastcall COperationStatusService::GetInterpolators(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // edi
  __int64 (__fastcall ****v7)(_QWORD, __int64); // rax
  COperationStatusService *v8; // rcx
  __int64 (__fastcall ****v9)(_QWORD, __int64); // rbx
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int inited; // eax
  __int64 (__fastcall ****v15)(_QWORD, __int64); // [rsp+20h] [rbp-38h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  if ( v6 >= 0 )
  {
    v7 = (__int64 (__fastcall ****)(_QWORD, __int64))operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v7;
    v9 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v7[3] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v15 = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
    v6 = -2147467259;
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
            goto LABEL_18;
          goto LABEL_11;
        }
      }
      if ( !v16[0] )
      {
LABEL_11:
        inited = COperationStatusService::_InitInterpolatorsToOrFromInterrupt(
                   v8,
                   (struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)v9);
        goto LABEL_16;
      }
      inited = COperationStatusService::_InitInterpolatorsFirstTimeTileAnimation(
                 v8,
                 (struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)v9);
    }
    else
    {
      inited = COperationStatusService::_InitInterpolatorsClosingTileAnimation(
                 v8,
                 (struct CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)v9);
    }
LABEL_16:
    v6 = inited;
    if ( inited >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v6;
    }
LABEL_18:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(&v15);
  }
  return (unsigned int)v6;
}
