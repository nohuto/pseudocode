/*
 * XREFs of Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1C0008690
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset @ 0x1C001D790 (ControllerResetStateEntryFunc_RhPdoInDx_PrepareUsbDevicesAndEndpointsForReset.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C0005C7C (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Controller_PrepareUsbDevicesAndEndpointsForControllerReset(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // bl
  int v4; // ecx
  _QWORD *v5; // rdi
  _QWORD *result; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  _QWORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v10[1] = v10;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v10[0] = v10;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_PrepareForControllerResetCallback,
    (__int64)v10);
  KeReleaseSpinLock(v1, v3);
  v4 = v11;
  v5 = (_QWORD *)(v10[0] - 224LL);
  *(_DWORD *)(a1 + 1020) = v11;
  result = v5 + 28;
  v7 = v5[28] - 224LL;
  if ( v10 != v5 + 28 )
  {
    do
    {
      v8 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result || (v9 = (_QWORD *)result[1], (_QWORD *)*v9 != result) )
        __fastfail(3u);
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v5 + 36, 0xEBE300E1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v5[1],
        UsbDevice_PrepareForControllerResetCallback,
        2827LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
      v5 = (_QWORD *)v7;
      v7 = *(_QWORD *)(v7 + 224) - 224LL;
      result = v5 + 28;
    }
    while ( v10 != v5 + 28 );
    v4 = v11;
  }
  if ( !v4 )
    return (_QWORD *)StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40081);
  return result;
}
