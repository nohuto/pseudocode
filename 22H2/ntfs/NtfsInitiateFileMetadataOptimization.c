/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C0217B50
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0053318 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01EE6BC (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, unsigned __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // r9
  bool v9; // zf
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r9
  bool v17; // sf
  _QWORD v19[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF
  __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  v19[0] = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v20 = 0LL;
  v22 = 0LL;
  v5 = *(_QWORD *)(v4 + 48);
  v21 = 0LL;
  v7 = NtfsDecodeFileObject(a1, v5, (__int64)v19, &v22, (__int64)&v20, (__int64)&v21, 1);
  if ( v7 == 2 )
  {
    v9 = *(_DWORD *)(v20 + 240) == 128;
LABEL_5:
    if ( !v9 )
      goto LABEL_40;
    goto LABEL_8;
  }
  if ( v7 != 3 )
  {
    v9 = v7 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v20 + 240) != 160 )
    goto LABEL_40;
LABEL_8:
  if ( v7 == 6 && *(_DWORD *)(v20 + 240) != 160
    || !v21
    || (*(_WORD *)(v21 + 104) & 0x300) == 0
    || (v10 = v22, (*(_DWORD *)(v22 + 16) & 2) != 0) && (*(_DWORD *)(v21 + 8) & 0x1000) == 0 )
  {
LABEL_40:
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1220545LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1220546LL;
      goto LABEL_44;
    }
    return v12;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v22 + 8)) )
  {
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1220551LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v11, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1220552LL;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    return v12;
  }
  v14 = *(_QWORD *)(a1 + 472);
  if ( !v14 )
  {
    NtfsInitializeIrpContextExtension(a1);
    v14 = *(_QWORD *)(a1 + 472);
  }
  if ( *(_DWORD *)(v14 + 8) )
  {
LABEL_28:
    v15 = NtfsConsolidateAllFileRecords(a1);
    v12 = v15;
    if ( NtfsStatusDebugFlags && v15 != 294 )
    {
      v17 = v15 < 0;
      if ( !v15 )
      {
LABEL_39:
        LOBYTE(v2) = !v17;
        LOBYTE(v16) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, v16, v2);
        return v12;
      }
      if ( (unsigned int)(v15 - 298) > 1
        && (unsigned int)v15 < 0xFFFFFFED
        && v15 != -1073741608
        && v15 != -1073741802
        && (unsigned int)(v15 + 2147483643) > 1
        && v15 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1220579LL);
      }
    }
    v17 = (v12 & 0x80000000) != 0;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v10 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v14 = *(_QWORD *)(v10 + 8);
    goto LABEL_28;
  }
  v12 = -1073741397;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225899LL, 1220570LL);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v11, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1220571LL;
    goto LABEL_44;
  }
  return v12;
}
