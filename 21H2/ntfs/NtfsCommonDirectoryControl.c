/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00E2004
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1EF0 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // r9
  __int64 FsContext; // r8
  int v8; // eax
  int v9; // ecx
  char v10; // al
  int v11; // eax
  unsigned int v13; // ebx
  __int64 v15; // r8

  v2 = a2;
  LODWORD(a2) = 0;
  v4 = *(_QWORD *)(v2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    a2 = *(_QWORD *)(v6 + 176);
    FsContext = *(_QWORD *)(v5 + 32);
    v8 = *(_DWORD *)(a2 + 4);
    if ( (v8 & 1) == 0 && (!FsContext || *(_BYTE *)(FsContext + 88) != 4 || (v8 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !FsContext )
    {
      v9 = 5;
      goto LABEL_6;
    }
    v9 = *(unsigned __int8 *)(FsContext + 88);
  }
  else
  {
    FsContext = 0LL;
    v9 = 1;
  }
  if ( v9 == 1 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852274LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v15 = 852275LL;
    goto LABEL_54;
  }
LABEL_6:
  v10 = *(_BYTE *)(v4 + 1);
  if ( v10 != 1 )
  {
    if ( (unsigned __int8)(v10 - 2) > 1u )
    {
      v13 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 852375LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852376LL;
    }
    else if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
    {
      v13 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852351LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741816, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852352LL;
    }
    else
    {
      if ( (v9 == 3 || v9 == 6) && (*(_DWORD *)(FsContext + 4) & 8) == 0 && (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory(a1, v2, a2, v6, (PVOID)FsContext);
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852366LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v13;
      v15 = 852367LL;
    }
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v15);
    return v13;
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    v13 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 852313LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741816, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v15 = 852314LL;
    goto LABEL_54;
  }
  v11 = *(_DWORD *)(v6 + 496) & 4;
  if ( v9 == 6 )
  {
    if ( v11 )
      return (unsigned int)NtfsQueryViewIndex(a1, v2, a2, v6, FsContext);
  }
  else if ( v9 == 3 && !v11 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, FsContext);
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 852333LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 852334LL;
    goto LABEL_54;
  }
  return v13;
}
