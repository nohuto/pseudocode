/*
 * XREFs of USBPORT_GetCurrentFrame @ 0x1C003ADF0
 * Callers:
 *     <none>
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x1C0008C54 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003DFE8 (USBPORT_EtwWriteHcDeviceData3.c)
 */

__int64 __fastcall USBPORT_GetCurrentFrame(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  int *v7; // rbx
  unsigned int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]

  v16 = a3;
  v15 = a2;
  v7 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  v10 = MPf_Get32BitFrameNumber((__int64)v7);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 1717790549;
    *(_QWORD *)(v13 + 8) = v16;
    *(_QWORD *)(v13 + 24) = 0LL;
    *(_QWORD *)(v13 + 16) = v10;
    v12 = v10;
  }
  *(_DWORD *)(v16 + 24) = v12;
  USBPORT_SetUSBDError(v16, 0);
  USBPORT_EtwWriteHcDeviceData3(a1, a4, &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_CURRENT_FRAME_NUMBER, a7, &v15);
  return 0LL;
}
