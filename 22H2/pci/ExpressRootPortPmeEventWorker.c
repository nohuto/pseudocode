/*
 * XREFs of ExpressRootPortPmeEventWorker @ 0x1C0024218
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F8B0 (RootPmeEventDispatcher.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C000D860 (ExpressRootPortEnablePmeInterrupt.c)
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0023590 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C0023A40 (ExpressRootPortBuildPmeRequestors.c)
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  v5[0] = 0;
  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1768), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  if ( (*(_DWORD *)(a1 + 1752) & 1) != 0 )
    ExpressRootPortEnablePmeInterrupt(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1760), v4);
}
