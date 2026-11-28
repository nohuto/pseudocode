/*
 * XREFs of ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x180323F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180324B68 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ @ 0x180330204 (-_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180331060 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 *     ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18033290C (-_IsLastNonAnimatingClosingFrame@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180332C60 (-_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1804743DC (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

bool __fastcall COperationStatusService::CanAnimate(
        CopyTileAnimationUtils *a1,
        int a2,
        struct IOperationStatusTilePriv *a3)
{
  bool IsTileAnimationAllowed; // bl
  bool IsTheOnlyVisibleTile; // al
  bool IsLastNonAnimatingClosingFrame; // bl
  HWND HWND; // rax
  float *v11; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF

  IsTileAnimationAllowed = CopyTileAnimationUtils::IsTileAnimationAllowed(a1);
  if ( IsTileAnimationAllowed )
  {
    if ( (int)COperationStatusService::_InitAnimation((CopyTileAnimationUtils *)((char *)a1 - 112)) < 0 )
      IsTileAnimationAllowed = 0;
    if ( IsTileAnimationAllowed )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a3 + 296LL))(a3, v12);
      IsTheOnlyVisibleTile = COperationStatusService::_IsTheOnlyVisibleTile(
                               (CopyTileAnimationUtils *)((char *)a1 - 112),
                               a3);
      if ( a2 == 1 )
      {
        if ( v12[0] )
          return 0;
        IsLastNonAnimatingClosingFrame = COperationStatusService::_IsLastNonAnimatingClosingFrame(
                                           (CopyTileAnimationUtils *)((char *)a1 - 112),
                                           a3);
        HWND = DirectUI::NativeHWNDHost::GetHWND((CopyTileAnimationUtils *)((char *)a1 - 112));
        if ( IsIconic(HWND) || IsLastNonAnimatingClosingFrame )
          return 0;
      }
      else
      {
        if ( a2 <= 1 )
          return 0;
        if ( a2 <= 3 )
        {
          if ( IsTheOnlyVisibleTile && v12[0] )
            return 0;
        }
        else if ( a2 != 4
               || COperationStatusService::_GetCountTilesWhichCanSwitchMode((CopyTileAnimationUtils *)((char *)a1 - 112)) > 5 )
        {
          return 0;
        }
      }
      v11 = (float *)*((_QWORD *)a1 + 27);
      IsTileAnimationAllowed = 1;
      if ( v11 && !*(_QWORD *)v11 )
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v11, v11[4]);
    }
  }
  return IsTileAnimationAllowed;
}
