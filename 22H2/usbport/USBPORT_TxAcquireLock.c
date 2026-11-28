/*
 * XREFs of USBPORT_TxAcquireLock @ 0x1C000AEC8
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C0005890 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C0007760 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000F740 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FAB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0011C20 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0016C90 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017410 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017690 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0017920 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Enable @ 0x1C001B8F4 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x1C001C630 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_Core_DetectActiveUrb @ 0x1C0022470 (USBPORT_Core_DetectActiveUrb.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031D3C (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031DE0 (USBPORT_Xdpc_Signal.c)
 *     USBPORT_AxCsqAcquireLock @ 0x1C0037450 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00374D0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0039AB0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003CCD0 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x1C000AF00 (USBPORT_AcquireEpListLock.c)
 */

char __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  USBPORT_AcquireEpListLock(a1, &v4);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return v4;
}
