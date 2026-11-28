/*
 * XREFs of NtfsCancelDeleteUsnJournal @ 0x1C005EA00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 */

void __fastcall NtfsCancelDeleteUsnJournal(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // r9
  char v7; // al

  _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL) + 176LL);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v3 + 576));
  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 8) != a2 + 168 || (v5 = *(_QWORD **)(a2 + 176), *v5 != a2 + 168) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 576));
  v7 = NtfsStatusDebugFlags;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v7 )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2824949LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741536, v6, 0);
}
