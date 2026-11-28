/*
 * XREFs of _WPP_SF_dqq@28 @ 0x1036FB2D
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750 (-_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Di.c)
 *     ?_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1037C5E0 (-_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Dire.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dqq(
        USHORT MessageNumber,
        LPCGUID MessageGuid,
        TRACEHANDLE LoggerHandle,
        char a4,
        char a5,
        char a6)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, &a4, 4, &a5, 4, &a6, 4, 0);
}
