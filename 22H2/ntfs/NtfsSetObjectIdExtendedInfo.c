/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C023381C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rsi
  _QWORD v10[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  v10[0] = 0LL;
  v13 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 3473771LL);
  v4 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v12, &v11, (__int64)v10, (__int64)&v13, 1)
     - 2 <= 1
    && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 3473789LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473790LL;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      }
    }
    else if ( *(_QWORD *)(v12 + 160) )
    {
      v8 = v13;
      if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473812LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 3473813LL;
          goto LABEL_42;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v6 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( (v6 & 0x80000000) == 0 )
            NtfsUpdateFileTimestampsForChange(v11, v8);
        }
        else
        {
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 3473846LL);
        }
        if ( NtfsStatusDebugFlags
          && v6 != 294
          && v6
          && v6 - 298 > 1
          && v6 < 0xFFFFFFED
          && v6 != -1073741608
          && v6 != -1073741802
          && v6 + 2147483643 > 1
          && v6 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v6, 3473849LL);
        }
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v6, v5, (v6 & 0x80000000) == 0);
      }
    }
    else
    {
      v6 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3473800LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 3473801LL;
        goto LABEL_42;
      }
    }
  }
  else
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3473779LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3473780LL;
      goto LABEL_42;
    }
  }
  return v6;
}
