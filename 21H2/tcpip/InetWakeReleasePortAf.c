/*
 * XREFs of InetWakeReleasePortAf @ 0x1C01BADDC
 * Callers:
 *     InetWakeAcquirePort @ 0x1C01BA7EC (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01BAD74 (InetWakeReleasePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00A552C (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1C00AA34C (InetWakeRemovePortEntryIfPresent.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     InetWakeLookupPort @ 0x1C01BAD2C (InetWakeLookupPort.c)
 *     IsPortWithinRange @ 0x1C01BAF28 (IsPortWithinRange.c)
 */

__int64 __fastcall InetWakeReleasePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, KSPIN_LOCK *a4)
{
  unsigned int v8; // esi
  KIRQL v9; // bp
  __int64 *v10; // rax
  __int64 *v11; // rbx
  KIRQL v13; // dl
  KSPIN_LOCK *v14; // rcx
  _DWORD v16[56]; // [rsp+40h] [rbp-128h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(a4);
  v10 = InetWakeLookupPort(a1, a2, a3, (__int64)a4);
  v11 = v10;
  if ( !v10 )
  {
    KeReleaseSpinLock(a4, v9);
    return (unsigned int)-1073741275;
  }
  if ( (*((_DWORD *)v10 + 4))-- != 1 )
  {
    v13 = v9;
    v14 = a4;
    goto LABEL_9;
  }
  InetWakeRemovePortEntryIfPresent(v10);
  v13 = v9;
  v14 = a4;
  if ( *((_DWORD *)v11 + 5) )
  {
LABEL_9:
    KeReleaseSpinLock(v14, v13);
    return v8;
  }
  KeReleaseSpinLock(a4, v9);
  if ( !(unsigned __int8)IsPortWithinRange(a1, a4 + 4) )
  {
    memset(v16, 0, 0xD8uLL);
    v16[52] = *((_DWORD *)v11 + 6);
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v16, 216);
  }
  ExFreePoolWithTag(v11, 0);
  return v8;
}
