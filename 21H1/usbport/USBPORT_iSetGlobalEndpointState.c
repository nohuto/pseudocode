/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x1C0005B8C
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C0005A00 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005BB0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C0016F20 (USBPORTSVC_CompleteTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
