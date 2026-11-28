/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C0233A28
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0026940 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C015A4B0 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C000B9EC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER *v3; // [rsp+20h] [rbp-288h] BYREF
  LARGE_INTEGER StartContext[76]; // [rsp+30h] [rbp-278h] BYREF

  memset(StartContext, 0, 0x258uLL);
  v3 = StartContext;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v3) )
    HIWORD(v3->u.LowPart) = 600;
  NtfsSetIrpContextVcb((__int64)StartContext, a1);
  v2 = *(LARGE_INTEGER *)(a1 + 1336);
  if ( !v2.QuadPart )
    v2 = *(LARGE_INTEGER *)(a1 + 824);
  StartContext[24] = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 576));
  *(_DWORD *)(StartContext[12].QuadPart + 572) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(StartContext[12].QuadPart + 576));
  StartContext[2].LowPart |= 0x100u;
  NtfsFspDispatch(StartContext);
}
