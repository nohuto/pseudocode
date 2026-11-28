/*
 * XREFs of USBPORT_RuntimePMDevicePowerRequiredCallback @ 0x1C00428D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C0005DF4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C0042A08 (USBPORTRTPM_AddEvent.c)
 */

__int64 __fastcall USBPORT_RuntimePMDevicePowerRequiredCallback(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v7 = 0;
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v3, (__int64)&v7, 4);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1917875314;
  }
  return USBPORTRTPM_AddEvent(v1 + 1534);
}
