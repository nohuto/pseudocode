/*
 * XREFs of NtfsGetRepairState @ 0x1C004F990
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned int v7; // ebx
  __int64 v8; // r8
  int *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // r9
  KIRQL v14; // al
  int v15; // r8d
  __int64 v16; // rdx
  KIRQL v17; // r9
  int v18; // ecx
  int v19; // eax
  __int64 v20; // r9
  _QWORD v22[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2[23];
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  if ( *(_DWORD *)(v4 + 8) < 4u )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018323LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018324LL;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = (int *)a2[3];
  if ( !v9 )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3018337LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018338LL;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v22, (__int64)&v25, (__int64)&v24, 0) == 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3018350LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018352LL;
    goto LABEL_35;
  }
  v12 = v23;
  LOBYTE(v10) = 1;
  NtfsAcquireSharedVcb(a1, v23, v10);
  if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v12);
    v7 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3018373LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 3018374LL;
    goto LABEL_35;
  }
  *v9 = 0;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 5584));
  v15 = *(_DWORD *)(v12 + 5612);
  v16 = 8LL;
  v17 = v14;
  if ( (v15 & 2) == 0 || (dword_1C0094D50 & 0x4000) != 0 )
  {
    if ( (v15 & 0x200) != 0 )
      *v9 |= 0x10u;
  }
  else
  {
    v18 = *v9 | 1;
    *v9 = v18;
    v19 = *(_DWORD *)(v12 + 5612);
    if ( (v19 & 0x20) != 0 )
    {
      v18 |= 2u;
      *v9 = v18;
      v19 = *(_DWORD *)(v12 + 5612);
    }
    if ( (v19 & 0x100) != 0 )
    {
      v18 |= 4u;
      *v9 = v18;
      v19 = *(_DWORD *)(v12 + 5612);
    }
    if ( (v19 & 8) != 0 )
      *v9 = v18 | 8;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
    v16 = 4LL;
  else
    v9[1] = *(_DWORD *)(v12 + 5608);
  a2[7] = v16;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 5584), v17);
  NtfsReleaseVcb(a1, v12);
  LOBYTE(v20) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, v20, 1);
  return 0LL;
}
