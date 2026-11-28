/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C021766C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F914 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C0054A58 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C02342EC (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0283454 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // ebp
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  v20 = -1;
  if ( (dword_1C0097350 & 0x4000) == 0 && (dword_1C0097350 & 0x8000000) == 0 )
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225488LL, 1220836LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741808, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1220837LL;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  v8 = *(_QWORD *)(a2 + 184);
  Context1[3] |= 1u;
  NtfsDecodeFileObject((__int64)Context1, *(_QWORD *)(v8 + 48), (__int64)&v17, &v19, (__int64)&v18, (__int64)&v21, 1);
  if ( !v21 || (*(_WORD *)(v21 + 104) & 0x200) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 1220863LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1220864LL;
      goto LABEL_72;
    }
    return v6;
  }
  if ( (*(_DWORD *)(v17 + 4) & 0x2000000) == 0 )
  {
    v10 = *(_DWORD *)(v8 + 16);
    if ( (unsigned int)(v10 - 1) <= 2 )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225507LL, 1220882LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741789, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1220883LL;
        goto LABEL_72;
      }
      return v6;
    }
    v11 = NtfsCleanLogFileMetadata(Context1, 0);
    v6 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v11, 1220894LL);
      }
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v6, v14, 0);
      if ( NtfsStatusDebugFlags && v6 < 0xFFFFFFED && v6 != -1073741802 && v6 + 2147483643 > 1 && v6 != -1073741608 )
      {
        v7 = 1220895LL;
        goto LABEL_72;
      }
      return v6;
    }
    v15 = *((_QWORD *)Context1 + 59);
    if ( !v15 )
    {
      if ( v10 )
      {
        v20 = **(_DWORD **)(a2 + 24);
        if ( (v20 & 0xFFFFFFE0) != 0 )
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 1220906LL);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741811, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v7 = 1220907LL;
            goto LABEL_72;
          }
          return v6;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
      v15 = *((_QWORD *)Context1 + 59);
    }
    if ( *(_BYTE *)(v15 + 112) )
    {
      v20 = *(_DWORD *)(v15 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) = v20;
      *(_BYTE *)(*((_QWORD *)Context1 + 59) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v20 & 1) != 0 )
    {
      v6 = NtfsCleanQuotaFileMetadata((__int64)Context1, v12, v13);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_57;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~1u;
    }
    if ( (v20 & 2) != 0 )
    {
      v6 = NtfsCleanMftMetadata(Context1);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_57;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~2u;
    }
    if ( (v20 & 8) == 0 )
    {
LABEL_52:
      if ( (v20 & 4) != 0 )
      {
        v6 = 0;
        *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~4u;
      }
      if ( (v6 & 0x80000000) == 0 )
      {
        v6 = NtfsCleanLogFileMetadata(Context1, (v20 & 0x10) != 0 ? 0xC : 0);
        if ( (v6 & 0x80000000) == 0 )
        {
          *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~0x10u;
          *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = (unsigned int)dword_1C0097050
                                                         * (MEMORY[0xFFFFF78000000320]
                                                          - *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL))
                                                         / 10000000LL;
        }
      }
      goto LABEL_57;
    }
    v6 = NtfsCleanUsnJournalMetadata(Context1);
    if ( (v6 & 0x80000000) == 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~8u;
      goto LABEL_52;
    }
LABEL_57:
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
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v6, 1221071LL);
    }
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v6, v14, (v6 & 0x80000000) == 0);
    return v6;
  }
  v6 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225634LL, 1220869LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741662, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1220870LL;
    goto LABEL_72;
  }
  return v6;
}
