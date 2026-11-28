/*
 * XREFs of NtfsCommonDirectoryControl @ 0x1C00E1DD4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdDirectoryControl @ 0x1C00E1CC0 (NtfsFsdDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015C068 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 */

__int64 __fastcall NtfsCommonDirectoryControl(_DWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 FsContext; // r8
  int v9; // eax
  int v10; // ecx
  char v11; // al
  int v12; // eax
  unsigned int v14; // ebx
  __int64 v16; // r8

  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    FsContext = *(_QWORD *)(v6 + 32);
    v9 = *(_DWORD *)(v4 + 4);
    if ( (v9 & 1) == 0 && (!FsContext || *(_BYTE *)(FsContext + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
    if ( !FsContext )
    {
      v10 = 5;
      goto LABEL_6;
    }
    v10 = *(unsigned __int8 *)(FsContext + 88);
  }
  else
  {
    FsContext = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 852274LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852275LL;
    goto LABEL_54;
  }
LABEL_6:
  v11 = *(_BYTE *)(v5 + 1);
  if ( v11 != 1 )
  {
    if ( (unsigned __int8)(v11 - 2) > 1u )
    {
      v14 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 852375LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741808, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852376LL;
    }
    else if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
    {
      v14 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225480LL, 852351LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852352LL;
    }
    else
    {
      if ( (v10 == 3 || v10 == 6) && (*(_DWORD *)(FsContext + 4) & 8) == 0 && (*(_DWORD *)(v6 + 80) & 0x4000) == 0 )
        return (unsigned int)NtfsNotifyChangeDirectory((int)a1, a2, v4, v7, (PVOID)FsContext);
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 852366LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v16 = 852367LL;
    }
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
    return v14;
  }
  if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
  {
    v14 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225480LL, 852313LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741816, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v16 = 852314LL;
    goto LABEL_54;
  }
  v12 = *(_DWORD *)(v7 + 496) & 4;
  if ( v10 == 6 )
  {
    if ( v12 )
      return (unsigned int)NtfsQueryViewIndex((_DWORD)a1, a2, v4, v7, FsContext);
  }
  else if ( v10 == 3 && !v12 )
  {
    return (unsigned int)NtfsQueryDirectory(a1, a2, v4, v7, (_QWORD *)FsContext);
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 852333LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 852334LL;
    goto LABEL_54;
  }
  return v14;
}
