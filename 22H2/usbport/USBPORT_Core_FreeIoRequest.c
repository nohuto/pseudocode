/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x1C0014844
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

void __fastcall USBPORT_Core_FreeIoRequest(_QWORD *P)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v3; // rbp
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  PVOID *v7; // rdx
  int v8; // ecx
  _QWORD *v9; // rcx
  struct _KEVENT *v10; // rdi

  if ( P )
  {
    v2 = *(_QWORD *)(P[2] + 64LL);
    v3 = (KSPIN_LOCK *)(v2 + 512);
    v4 = (_QWORD *)(v2 + 552);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
    if ( P == (_QWORD *)(v2 + 552) )
    {
      --*(_DWORD *)(v2 + 544);
    }
    else
    {
      v6 = (_QWORD *)*P;
      if ( *(_QWORD **)(*P + 8LL) != P || (v7 = (PVOID *)P[1], *v7 != P) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      *P = 0LL;
      P[1] = 0LL;
    }
    v8 = *(_DWORD *)(v2 + 520) - 1;
    *(_DWORD *)(v2 + 520) = v8;
    if ( *((_DWORD *)P + 7) == 1836348225 && --*(_DWORD *)(v2 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v2 + 776), 1, 0);
      v8 = *(_DWORD *)(v2 + 520);
    }
    if ( !v8 )
      KeSetEvent((PRKEVENT)(v2 + 664), 1, 0);
    v9 = (_QWORD *)(v2 + 528);
    v10 = (struct _KEVENT *)(v2 + 744);
    if ( (_QWORD *)*v9 != v9 )
      v10 = 0LL;
    if ( *((_BYTE *)P + 48) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( P != v4 )
    {
      *(_OWORD *)P = 0LL;
      *((_OWORD *)P + 1) = 0LL;
      *((_OWORD *)P + 2) = 0LL;
      P[6] = 0LL;
    }
    KeReleaseSpinLock(v3, v5);
    if ( v10 )
      KeSetEvent(v10, 1, 0);
  }
}
