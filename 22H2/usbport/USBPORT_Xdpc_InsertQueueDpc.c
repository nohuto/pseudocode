/*
 * XREFs of USBPORT_Xdpc_InsertQueueDpc @ 0x1C000B31C
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x1C000B1D4 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x1C00119B0 (USBPORT_Xdpc_End.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 */

BOOLEAN __fastcall USBPORT_Xdpc_InsertQueueDpc(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // di
  BOOLEAN inserted; // al
  ULONG_PTR v7; // rbx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
    || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    return KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  }
  inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  v4 = inserted;
  USBPORT_AssertSig(v7);
  ++*(_DWORD *)(v7 + 6080);
  return v4;
}
