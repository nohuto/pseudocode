/*
 * XREFs of NtfsIsVolumeMounted @ 0x1C015B4F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsPingVolume @ 0x1C015C1E8 (NtfsPingVolume.c)
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  char v11; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+90h] [rbp+18h]
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v13 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v11 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v13,
                       v10,
                       (__int64)&v9,
                       (__int64)&v8,
                       1) == 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1183762LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1183763LL);
  }
  else
  {
    v5 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, v13, &v11);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1183780LL);
      v12 = -1073741202;
      v5 = v13;
    }
    if ( v11 )
      NtfsReleaseVcb(a1, v5);
    if ( NtfsStatusDebugFlags && v12 )
      NtfsStatusTraceAndDebugInternal(a1, v12, 1183803LL);
    v6 = v12;
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v4, (v12 & 0x80000000) == 0);
  }
  return v6;
}
