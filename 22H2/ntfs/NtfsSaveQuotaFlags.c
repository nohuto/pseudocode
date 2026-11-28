/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C0238F08
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C02391A8 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-F0h]
  __int64 v8; // [rsp+50h] [rbp-E8h]
  _QWORD *v9; // [rsp+58h] [rbp-E0h]
  __int128 v10; // [rsp+60h] [rbp-D8h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-C8h]
  __int64 v12; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+88h] [rbp-B0h]
  PVOID Bcb; // [rsp+98h] [rbp-A0h]
  __int128 v15; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-88h]
  __int64 v17[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-68h]
  _DWORD v19[12]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v20; // [rsp+108h] [rbp-30h]
  int v21; // [rsp+110h] [rbp-28h]

  v9 = a1;
  v7 = a2;
  v6 = 0;
  v10 = 0LL;
  *(_OWORD *)Src = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v21 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v8 = v4;
  NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v6 = 1;
  LODWORD(v15) = 4;
  *((_QWORD *)&v15 + 1) = &v6;
  *(_QWORD *)&v16 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v15, (__int64)&v10, (__int64)&v12, (__int64)v17) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757655LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757655LL);
  }
  memmove(v19, Src[1], LODWORD(Src[0]));
  v19[1] = *(_DWORD *)(a2 + 4512);
  *((_QWORD *)&v10 + 1) = &v6;
  Src[1] = v19;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v17, (__int64)&v12);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
}
