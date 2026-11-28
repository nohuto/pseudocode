/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C00019FC (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001DB0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00023FC (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C0002640 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_FdoPowerIrp @ 0x1C0002B48 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C0003494 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007334 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x1C00075B0 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0007BE0 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C69C (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C820 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013630 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C00137D0 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x1C0014030 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x1C0014098 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_PassIrp @ 0x1C0014B54 (USBPORT_PassIrp.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0022120 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00338B0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035E4C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00393CC (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x1C0039918 (USBPORT_ProcessHcWakeIrp.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *v5; // rbx
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v5 = *(__int64 **)(v2 + 528);
  if ( v5 == (__int64 *)(v2 + 528) )
  {
LABEL_8:
    v5 = 0LL;
    if ( *(_DWORD *)(v2 + 544) )
      v5 = (__int64 *)(v2 + 552);
  }
  else
  {
    while ( 1 )
    {
      v6 = v5[4];
      if ( v6 == a2 )
      {
        if ( v6 )
          break;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)(v2 + 528) )
        goto LABEL_8;
    }
    v5[4] = 0LL;
    *((_BYTE *)v5 + 49) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v5;
}
