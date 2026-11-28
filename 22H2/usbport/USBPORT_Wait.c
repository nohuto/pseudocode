/*
 * XREFs of USBPORT_Wait @ 0x1C0008854
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002848 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     MPf_SuspendController @ 0x1C0004544 (MPf_SuspendController.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORTSVC_Wait @ 0x1C0007C20 (USBPORTSVC_Wait.c)
 *     USBPORT_InitializeDevice @ 0x1C000950C (USBPORT_InitializeDevice.c)
 *     USBPORT_UserRawResetPort @ 0x1C00406A0 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x1C0040B90 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_HighResWait @ 0x1C0008890 (USBPORT_HighResWait.c)
 */

void __fastcall USBPORT_Wait(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  LARGE_INTEGER v5; // rbx
  LARGE_INTEGER v6; // rax
  __int64 v7; // rax
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    PerformanceFrequency.QuadPart = 0LL;
    v2 = a2;
    if ( !(unsigned __int8)USBPORT_HighResWait(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = v2;
      v5.QuadPart = v3.QuadPart + PerformanceFrequency.QuadPart * v2 / 1000;
      v6.QuadPart = -10000 * v4;
      while ( 1 )
      {
        Interval = v6;
        KeDelayExecutionThread(0, 0, &Interval);
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v8.QuadPart > v5.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v7 = (v5.QuadPart - v8.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v7 )
          v6.QuadPart = -10000 * v7;
        else
          v6.QuadPart = -10000LL;
      }
    }
  }
}
