/*
 * XREFs of USBPORT_FdoInternalDeviceControlIrp @ 0x1C003EC60
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0014E20 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_FdoInternalDeviceControlIrp(__int64 a1, _IRP *a2, __int64 *a3)
{
  __int64 v5; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_Core_IoCompleteIrp(v5, a2, a3, -1073741808, 0LL);
  return 3221225488LL;
}
