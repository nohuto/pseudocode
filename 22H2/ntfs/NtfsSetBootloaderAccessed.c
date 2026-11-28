/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C0161EF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, unsigned __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v13,
         &v14,
         (__int64)&v11,
         (__int64)&v12,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1186418LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1186419LL;
    goto LABEL_16;
  }
  v6 = v12;
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1186430LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1186431LL;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v10);
    return 3221225485LL;
  }
  v7 = v11;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  if ( (*(_DWORD *)(v6 + 4) & 0x10000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x10000u);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 168), 0);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v8, 1);
  return 0LL;
}
