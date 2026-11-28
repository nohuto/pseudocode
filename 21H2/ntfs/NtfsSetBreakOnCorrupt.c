/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1C0227A98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v7; // r9
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v11 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), (__int64)&v12, &v10, (__int64)&v9, (__int64)&v11, 1);
  if ( v11
    && (*(_WORD *)(v11 + 104) & 0x200) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 248) + 16LL) + 48LL) & 0x100) != 0 )
  {
    LOBYTE(v7) = 1;
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v7, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205483LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1205484LL);
    return 3221225506LL;
  }
}
