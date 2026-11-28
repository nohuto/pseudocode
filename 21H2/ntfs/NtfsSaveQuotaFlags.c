/*
 * XREFs of NtfsSaveQuotaFlags @ 0x1C023CFD8
 * Callers:
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023D2E4 (NtfsSaveQuotaFlagsSafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_189250872__private_IsEnabledDeviceUsage @ 0x1C00357C4 (Feature_189250872__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsSaveQuotaFlags(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-118h]
  int v6; // [rsp+40h] [rbp-F8h] BYREF
  __int128 v7; // [rsp+48h] [rbp-F0h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-E0h]
  __int64 v9; // [rsp+68h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+70h] [rbp-C8h]
  PVOID Bcb; // [rsp+80h] [rbp-B8h]
  __int64 v12; // [rsp+88h] [rbp-B0h]
  __int64 v13; // [rsp+90h] [rbp-A8h]
  _DWORD *v14; // [rsp+98h] [rbp-A0h]
  int v15[4]; // [rsp+A0h] [rbp-98h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-88h]
  __int64 v17[3]; // [rsp+C0h] [rbp-78h] BYREF
  _DWORD v18[12]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v19; // [rsp+108h] [rbp-30h]
  int v20; // [rsp+110h] [rbp-28h]

  v14 = a1;
  v12 = a2;
  v6 = 0;
  v7 = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  memset(v17, 0, sizeof(v17));
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v20 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v13 = v4;
  NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
  Bcb = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v6 = 1;
  v15[0] = 4;
  *(_QWORD *)&v15[2] = &v6;
  *(_QWORD *)&v16 = 0LL;
  if ( (int)NtOfsFindRecord(a1, v4, (__int64)v15, (__int64)&v7, (__int64)&v9, (__int64)v17) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757806LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757806LL);
  }
  if ( (unsigned int)Feature_189250872__private_IsEnabledDeviceUsage() && LODWORD(Src[0]) > 0x3C )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226086LL, 2757813LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741210, 0, *(_QWORD *)(v4 + 168), 2757813LL);
  }
  memmove(v18, Src[1], LODWORD(Src[0]));
  v18[1] = *(_DWORD *)(a2 + 4512);
  *((_QWORD *)&v7 + 1) = &v6;
  Src[1] = v18;
  LOBYTE(v5) = 0;
  NtOfsUpdateRecord((int)a1, v4, v5, (__int64)v17, (__int64)&v9);
  *(_DWORD *)(a2 + 4508) &= ~0x1000u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v4 + 168), 0);
}
