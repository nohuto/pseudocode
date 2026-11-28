/*
 * XREFs of ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x180333204
 * Callers:
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x180328FD0 (-OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x18032B080 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18032D1D4 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18032D3C0 (-_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAni.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18032D460 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_NotifyUpdateProgress(COperationStatusTile *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &GUID_cd90b4de_869a_43c2_83f9_5505a11cd0d7, &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
