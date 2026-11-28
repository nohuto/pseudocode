/*
 * XREFs of AnalysisPass @ 0x1C023CDE4
 * Callers:
 *     NtfsRestartVolume @ 0x1C017E250 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C0005598 (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0020654 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AF4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BE8 (NtfsFreeRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C0028E6C (NtfsExtendRestartTable.c)
 *     NtfsIsTransactionCommitted @ 0x1C0033FF0 (NtfsIsTransactionCommitted.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 *     LfsReadNextLogRecord @ 0x1C0174C50 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0175404 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C023D6D8 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C023DDD8 (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v8; // r12
  __int64 v9; // rsi
  LONGLONG *v10; // r14
  __int64 v11; // rdi
  unsigned __int16 *v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int16 *v16; // r8
  __int16 v17; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v19; // r14
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rbx
  unsigned int i; // r11d
  __int64 v25; // rsi
  __int64 v26; // r14
  _DWORD *NextRestartTable; // rax
  int v28; // r11d
  int v29; // r10d
  unsigned int j; // ecx
  __int64 v31; // rdx
  unsigned __int16 *v32; // r10
  __int64 v33; // r9
  SIZE_T v34; // r12
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v36; // r8
  _DWORD *v37; // rdx
  unsigned __int16 *v38; // r9
  __int16 v39; // r10
  __int64 v40; // r8
  _DWORD *v41; // rdi
  _DWORD *v42; // rbx
  __int64 RestartTableIndex; // r9
  unsigned __int16 *v44; // r8
  unsigned __int64 v45; // rcx
  _QWORD *v46; // rdx
  _DWORD *FirstRestartTable; // rax
  __int64 v48; // rbx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v50; // eax
  _DWORD *k; // rax
  LONGLONG v52; // rcx
  _DWORD *result; // rax
  __int64 v54; // r11
  LONGLONG v55; // rcx
  _DWORD *v56; // [rsp+38h] [rbp-D0h]
  __int64 v57; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD *v58; // [rsp+50h] [rbp-B8h]
  __int64 v59; // [rsp+58h] [rbp-B0h]
  __int64 v60; // [rsp+60h] [rbp-A8h]
  _QWORD v61[19]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v63; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v64; // [rsp+128h] [rbp+20h]

  v64 = a4;
  v8 = a1;
  memset(v61, 0, 0x58uLL);
  v57 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v59 = v9;
  v60 = v9;
  v58 = 0LL;
  v63 = 0LL;
  v10 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  v11 = v8 + 448;
  LfsReadLogRecord(v9, a3, 3, v61, (_DWORD *)(v8 + 448));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v61, &v57, v11) )
  {
    v12 = (unsigned __int16 *)v61[9];
    v56 = (_DWORD *)v11;
    v13 = HIDWORD(v61[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v61,
            (unsigned __int16 *)v61[9],
            v61[8],
            HIDWORD(v61[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            v56) )
    {
      NtfsAttachCorruptionSimple(v8, 1LL, 0x802u, 1968082, 0);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0xE4001E07D2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225522LL, 1968082LL);
      NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 1968082LL);
    }
    v15 = v57;
    if ( !*v10 )
      *v10 = v57;
    if ( LODWORD(v61[7]) == 1 )
    {
      v16 = *(unsigned __int16 **)(a2 + 1272);
      v17 = v16[3] & 1;
      if ( v17 )
      {
        if ( !(_DWORD)v13 || (unsigned int)v13 > v16[1] )
          goto LABEL_11;
      }
      else if ( (unsigned int)v13 < 0x18
             || (v14 = *v16, (unsigned int)v13 >= (unsigned int)v14 * v16[1] + 24)
             || (v13 - 24) % v14 )
      {
LABEL_11:
        RestartTableFromIndex = 0LL;
        goto LABEL_12;
      }
      if ( v17 )
      {
        v14 = (unsigned int)(v13 - 1);
        RestartTableFromIndex = (_DWORD *)((char *)v16 + (unsigned int)v14 * *v16 + 24);
      }
      else
      {
        RestartTableFromIndex = (_DWORD *)((char *)v16 + v13);
      }
LABEL_12:
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v19 = a2 + 1064;
      }
      else
      {
        v19 = a2 + 1064;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1064, v13);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v15;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v15;
      *((_QWORD *)RestartTableFromIndex + 2) = v15;
      if ( v12[1] == 1 )
      {
        v14 = v61[5];
        *((_QWORD *)RestartTableFromIndex + 3) = v61[5];
      }
      v20 = *v12;
      if ( *v12 > 0x19u )
      {
        switch ( v20 )
        {
          case 0x1Au:
            *((_BYTE *)RestartTableFromIndex + 4) = 3;
            goto LABEL_101;
          case 0x1Bu:
            NtfsFreeRestartTableIndex(v19, HIDWORD(v61[7]));
            goto LABEL_101;
          case 0x1Cu:
            if ( *(_DWORD *)(a2 + 4900) < 2u )
            {
              v32 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
              v33 = v12[6];
              if ( (v32[3] & 1) != 0 )
              {
                if ( (_WORD)v33 && (unsigned __int16)v33 <= v32[1] )
                  goto LABEL_64;
              }
              else if ( (unsigned __int16)v33 >= 0x18u
                     && (unsigned int)v33 < *v32 * (unsigned int)v32[1] + 24
                     && !((v33 - 24) % (unsigned __int64)*v32) )
              {
                goto LABEL_64;
              }
              NtfsExtendRestartTable(*(_QWORD *)(a2 + 4928), (unsigned int)v33 / *v32 - v32[1] + 10, -1);
LABEL_64:
              v34 = v12[5];
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
              v58 = PoolWithTag;
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
              *((_DWORD *)PoolWithTag + 4) = v12[6];
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4928), 1u);
              v36 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
              if ( (v36[3] & 1) != 0 )
                v37 = (_DWORD *)((char *)v36 + (v12[6] - 1) * *v36 + 24);
              else
                v37 = (_DWORD *)((char *)v36 + v12[6]);
              if ( *v37 == -1 )
              {
                if ( !*(_DWORD *)(a2 + 4900) )
                {
                  v38 = *(unsigned __int16 **)(a2 + 1040);
                  v39 = v38[3] & 1;
                  v40 = (unsigned int)v37[1];
                  if ( v39 )
                  {
                    if ( !(_DWORD)v40 || (unsigned int)v40 > v38[1] )
                      goto LABEL_72;
LABEL_81:
                    if ( v39 )
                      v37 = (_DWORD *)((char *)v38 + ((_DWORD)v40 - 1) * (unsigned int)*v38 + 24);
                    else
                      v37 = (_DWORD *)((char *)v38 + v40);
                  }
                  else
                  {
                    if ( (unsigned int)v40 >= 0x18 )
                    {
                      v45 = *v38;
                      if ( (unsigned int)v40 < (unsigned int)v45 * v38[1] + 24 && !((v40 - 24) % v45) )
                        goto LABEL_81;
                    }
LABEL_72:
                    v37 = 0LL;
                  }
                }
                if ( v37 )
                  NtfsFreeAttributeEntry(a2, (__int64)v37);
              }
              v41 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4928), v12[6]);
              ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4928));
              memmove(v41, (char *)v12 + v12[2], v12[3]);
              if ( !*(_DWORD *)(a2 + 4900) )
              {
                v42 = v41;
                RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a2 + 832);
                v44 = *(unsigned __int16 **)(a2 + 1040);
                if ( (v44[3] & 1) != 0 )
                  v41 = (_DWORD *)((char *)v44 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v44 + 24);
                else
                  v41 = (_DWORD *)((char *)v44 + RestartTableIndex);
                v41[1] = v42[10];
                v41[2] = v42[7];
                *((_QWORD *)v41 + 2) = *((_QWORD *)v42 + 1);
                *((_QWORD *)v41 + 3) = *((_QWORD *)v42 + 2);
                v42[1] = RestartTableIndex;
              }
              *((_QWORD *)v41 + 4) = PoolWithTag;
              v46 = *(_QWORD **)(a2 + 4944);
              if ( *v46 != a2 + 4936 )
                __fastfail(3u);
              *(_QWORD *)PoolWithTag = a2 + 4936;
              *((_QWORD *)PoolWithTag + 1) = v46;
              *v46 = PoolWithTag;
              *(_QWORD *)(a2 + 4944) = PoolWithTag;
              v58 = 0LL;
              if ( (_DWORD)v34 )
              {
                *(_QWORD *)(*((_QWORD *)v41 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v34, 0x5246744Eu);
                memmove(*(void **)(*((_QWORD *)v41 + 4) + 40LL), (char *)v12 + v12[4], v34);
                *(_BYTE *)(*((_QWORD *)v41 + 4) + 20LL) = 1;
              }
              else
              {
                *(_QWORD *)(*((_QWORD *)v41 + 4) + 40LL) = 0LL;
                *(_BYTE *)(*((_QWORD *)v41 + 4) + 20LL) = 0;
              }
              *(_WORD *)(*((_QWORD *)v41 + 4) + 32LL) = v34;
              *(_WORD *)(*((_QWORD *)v41 + 4) + 34LL) = v34;
              v8 = a1;
            }
            FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
            v48 = (__int64)FirstRestartTable;
            v63 = FirstRestartTable;
            while ( FirstRestartTable )
            {
              if ( *(_DWORD *)(v48 + 4) == v12[6] )
              {
                Flink = a4[2].SystemResourcesList.Flink;
                v50 = v48 - (_DWORD)Flink;
                if ( (BYTE6(Flink->Flink) & 1) != 0 )
                  v50 = (v50 - 24) / LOWORD(Flink->Flink) + 1;
                NtfsFreeRestartTableIndex((__int64)a4, v50);
              }
              FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, v48);
              v48 = (__int64)FirstRestartTable;
              v63 = FirstRestartTable;
            }
            goto LABEL_101;
        }
        if ( v20 > 0x20u && v20 <= 0x25u )
          goto LABEL_54;
      }
      else
      {
        if ( v20 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
          goto LABEL_101;
        }
        v14 = 2LL;
        if ( v20 < 2u )
          goto LABEL_101;
        if ( v20 <= 9u )
        {
LABEL_54:
          PageUpdateAnalysis(v14, a2, v15, a4, v12);
          goto LABEL_101;
        }
        v14 = 10LL;
        if ( v20 == 10 )
        {
          if ( NtfsIsTransactionCommitted(v8, a2, SHIDWORD(v61[7]), v15) )
          {
            v22 = v12[3] >> 4;
            v23 = (__int64)v12 + v12[2];
            for ( i = 0; i < v22; i = v28 + 1 )
            {
              v25 = *(_QWORD *)(v23 + 16LL * i);
              v26 = v25 + *(_QWORD *)(v23 + 16LL * i + 8) - 1LL;
              NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
              v63 = NextRestartTable;
              v29 = 1;
              while ( NextRestartTable )
              {
                for ( j = 0; j < NextRestartTable[3]; j += v29 )
                {
                  v31 = *(_QWORD *)&NextRestartTable[2 * j + 8];
                  if ( v31 >= v25 && v31 <= v26 )
                    *(_QWORD *)&NextRestartTable[2 * j + 8] = 0LL;
                }
                NextRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)NextRestartTable);
                v63 = NextRestartTable;
              }
            }
          }
        }
        else
        {
          if ( v20 <= 0x16u )
            goto LABEL_54;
          if ( v20 == 23 )
          {
            if ( (unsigned __int8)FindDirtyPage(a4, v12[6], *((_QWORD *)v12 + 3), &v63) )
            {
              v21 = (unsigned int)(*((_DWORD *)v12 + 6) - v63[4]);
              if ( *(_QWORD *)&v63[2 * v21 + 8] )
                *(_QWORD *)&v63[2 * v21 + 8] = *((_QWORD *)v12 + 4);
            }
          }
          else
          {
            *((_QWORD *)RestartTableFromIndex + 2) = v15;
            *((_QWORD *)RestartTableFromIndex + 3) = v61[5];
          }
        }
      }
LABEL_101:
      v10 = (LONGLONG *)a5;
      v9 = v59;
      v11 = v8 + 448;
    }
    else
    {
      v9 = v59;
      v11 = v8 + 448;
    }
  }
  LfsTerminateLogQuery(v9, v61);
  for ( k = NtfsGetFirstRestartTable((__int64)a4); k; k = NtfsGetNextRestartTable((__int64)a4, (__int64)k) )
  {
    v52 = *((_QWORD *)k + 3);
    if ( v52 && v52 < *v10 )
      *v10 = v52;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v54, (__int64)result) )
  {
    v55 = *((_QWORD *)result + 1);
    if ( v55 && v55 < *v10 )
      *v10 = v55;
  }
  return result;
}
