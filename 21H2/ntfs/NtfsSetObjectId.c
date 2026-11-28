/*
 * XREFs of NtfsSetObjectId @ 0x1C0237370
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupTransaction @ 0x1C0017544 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdInternal @ 0x1C013D3B0 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetObjectId(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rsi
  _QWORD v11[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v11[0] = 0LL;
  v14 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473643LL);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v13, &v12, (__int64)v11, (__int64)&v14, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 64 )
  {
    v6 = v13;
    if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473666LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473667LL;
LABEL_43:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      }
    }
    else if ( *(_QWORD *)(v13 + 160) )
    {
      v9 = v14;
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473689LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3473690LL;
          goto LABEL_43;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v14 + 100);
        if ( (*(_BYTE *)(v9 + 104) & 0x10) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v7 = NtfsSetObjectIdInternal(a1, v12, v6, *(_OWORD **)(a2 + 24), 0);
          if ( (v7 & 0x80000000) == 0 )
            NtfsUpdateFileTimestampsForChange(v12, v9);
          NtfsCleanupTransaction(a1, v7, 0);
        }
        else
        {
          v7 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473726LL);
        }
        if ( NtfsStatusDebugFlags
          && v7 != 294
          && v7
          && v7 - 298 > 1
          && v7 < 0xFFFFFFED
          && v7 != -1073741608
          && v7 != -1073741802
          && v7 + 2147483643 > 1
          && v7 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v7, 3473730LL);
        }
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, v5, (v7 & 0x80000000) == 0);
      }
    }
    else
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473677LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3473678LL;
        goto LABEL_43;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473656LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3473657LL;
      goto LABEL_43;
    }
  }
  return v7;
}
