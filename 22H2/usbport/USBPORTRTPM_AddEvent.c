/*
 * XREFs of USBPORTRTPM_AddEvent @ 0x1C0042A08
 * Callers:
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1C0039700 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORTRTPM_PoRequestCompletionD0 @ 0x1C00422E0 (USBPORTRTPM_PoRequestCompletionD0.c)
 *     USBPORTRTPM_PoRequestCompletionDx @ 0x1C00423B0 (USBPORTRTPM_PoRequestCompletionDx.c)
 *     USBPORT_RuntimePMDevicePowerNotRequiredCallback @ 0x1C0042810 (USBPORT_RuntimePMDevicePowerNotRequiredCallback.c)
 *     USBPORT_RuntimePMDevicePowerRequiredCallback @ 0x1C00428D0 (USBPORT_RuntimePMDevicePowerRequiredCallback.c)
 * Callees:
 *     USBPORTRTPM_RunStateMachine @ 0x1C0043090 (USBPORTRTPM_RunStateMachine.c)
 */

void __fastcall USBPORTRTPM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // dl
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  v2 = Context + 105;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  NewIrql = v5;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 925) + 215) = a2;
  *((_BYTE *)Context + 925) = (*((_BYTE *)Context + 925) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    *((_BYTE *)Context + 848) = 1;
    USBPORTRTPM_RunStateMachine(Context);
    v5 = NewIrql;
  }
  KeReleaseSpinLock(v2, v5);
}
