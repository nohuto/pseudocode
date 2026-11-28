/*
 * XREFs of AnalysisPass @ 0x1C02411A4
 * Callers:
 *     NtfsRestartVolume @ 0x1C0196644 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0001CE0 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000623C (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C001D770 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C00299C0 (NtfsExtendRestartTable.c)
 *     NtfsIsTransactionCommitted @ 0x1C0035B98 (NtfsIsTransactionCommitted.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C0144C20 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0144C60 (NtfsGetFirstRestartTable.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C017E5D4 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0241B4C (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  struct _ERESOURCE *v5; // r12
  __int64 v9; // rsi
  _QWORD *v10; // r14
  _DWORD *v11; // rdi
  unsigned __int16 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v18; // r14
  unsigned __int64 v19; // rcx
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
  __int64 v32; // r11
  unsigned __int16 *v33; // r10
  __int64 v34; // r9
  int v35; // eax
  SIZE_T v36; // r12
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v38; // r8
  _DWORD *v39; // rdx
  unsigned __int16 *v40; // r9
  __int16 v41; // r10
  __int64 v42; // r8
  _DWORD *v43; // rdi
  _DWORD *v44; // rbx
  __int64 RestartTableIndex; // r9
  unsigned __int16 *v46; // r8
  unsigned __int64 v47; // rcx
  _QWORD *v48; // rdx
  _DWORD *FirstRestartTable; // rax
  __int64 v50; // rbx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v52; // eax
  _DWORD *k; // rax
  __int64 v54; // rcx
  _DWORD *result; // rax
  __int64 v56; // r11
  __int64 v57; // rcx
  _DWORD *v58; // [rsp+38h] [rbp-C0h]
  __int64 v59; // [rsp+50h] [rbp-A8h]
  _QWORD v60[19]; // [rsp+60h] [rbp-98h] BYREF
  _DWORD *v61; // [rsp+108h] [rbp+10h] BYREF
  __int64 v62; // [rsp+110h] [rbp+18h] BYREF
  struct _ERESOURCE *v63; // [rsp+118h] [rbp+20h]

  v63 = a4;
  v5 = a4;
  memset(v60, 0, 0x58uLL);
  v62 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v59 = v9;
  v61 = 0LL;
  v10 = (_QWORD *)a5;
  *(LARGE_INTEGER *)a5 = NtfsLarge0;
  v11 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(v9, a3, 3, v60, (_DWORD *)(a1 + 448));
  ExAcquireResourceExclusiveLite(v5, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v60, &v62, v11) )
  {
    v12 = (unsigned __int16 *)v60[9];
    v58 = v11;
    v13 = HIDWORD(v60[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v60,
            (unsigned __int16 *)v60[9],
            v60[8],
            HIDWORD(v60[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            v58) )
    {
      a5 = 0xE4001E0851LL;
      NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968209, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E0851LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968209LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968209LL);
    }
    v14 = v62;
    if ( !*v10 )
      *v10 = v62;
    if ( LODWORD(v60[7]) == 1 )
    {
      v15 = *(unsigned __int16 **)(a2 + 1272);
      v16 = v15[3] & 1;
      if ( v16 )
      {
        if ( !(_DWORD)v13 || (unsigned int)v13 > v15[1] )
          goto LABEL_11;
      }
      else if ( (unsigned int)v13 < 0x18
             || (v19 = *v15, (unsigned int)v13 >= (unsigned int)v19 * v15[1] + 24)
             || (v13 - 24) % v19 )
      {
LABEL_11:
        RestartTableFromIndex = 0LL;
        goto LABEL_12;
      }
      if ( v16 )
        RestartTableFromIndex = (_DWORD *)((char *)v15 + ((_DWORD)v13 - 1) * (unsigned int)*v15 + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v15 + v13);
LABEL_12:
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v18 = a2 + 1064;
      }
      else
      {
        v18 = a2 + 1064;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1064, v13);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v14;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v14;
      *((_QWORD *)RestartTableFromIndex + 2) = v14;
      if ( v12[1] == 1 )
        *((_QWORD *)RestartTableFromIndex + 3) = v60[5];
      v20 = *v12;
      if ( *v12 > 0x19u )
      {
        switch ( v20 )
        {
          case 0x1Au:
            *((_BYTE *)RestartTableFromIndex + 4) = 3;
            goto LABEL_105;
          case 0x1Bu:
            NtfsFreeRestartTableIndex(v18, HIDWORD(v60[7]));
            goto LABEL_105;
          case 0x1Cu:
            if ( *(_DWORD *)(a2 + 4900) < 2u )
            {
              v32 = *(_QWORD *)(a2 + 4928);
              v33 = *(unsigned __int16 **)(v32 + 208);
              v34 = v12[6];
              if ( (v33[3] & 1) != 0 )
              {
                if ( !(_WORD)v34 || (unsigned __int16)v34 > v33[1] )
                  goto LABEL_59;
LABEL_67:
                v35 = 1;
              }
              else
              {
                if ( (unsigned __int16)v34 >= 0x18u
                  && (unsigned int)v34 < *v33 * (unsigned int)v33[1] + 24
                  && !((v34 - 24) % (unsigned __int64)*v33) )
                {
                  goto LABEL_67;
                }
LABEL_59:
                v35 = 0;
              }
              if ( !v35 )
              {
                NtfsExtendRestartTable(*(_QWORD *)(a2 + 4928), (unsigned int)v34 / *v33 - v33[1] + 10, -1);
                v32 = *(_QWORD *)(a2 + 4928);
              }
              v36 = v12[5];
              if ( v12[3] != **(_WORD **)(v32 + 208) )
              {
                *(_DWORD *)(a1 + 448) = 78;
                NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968449, 0);
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x287001E0941LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968449LL);
                NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968449LL);
              }
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
              *((_DWORD *)PoolWithTag + 4) = v12[6];
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4928), 1u);
              v38 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
              if ( (v38[3] & 1) != 0 )
                v39 = (_DWORD *)((char *)v38 + (v12[6] - 1) * *v38 + 24);
              else
                v39 = (_DWORD *)((char *)v38 + v12[6]);
              if ( *v39 == -1 )
              {
                if ( !*(_DWORD *)(a2 + 4900) )
                {
                  v40 = *(unsigned __int16 **)(a2 + 1040);
                  v41 = v40[3] & 1;
                  v42 = (unsigned int)v39[1];
                  if ( v41 )
                  {
                    if ( !(_DWORD)v42 || (unsigned int)v42 > v40[1] )
                      goto LABEL_76;
LABEL_85:
                    if ( v41 )
                      v39 = (_DWORD *)((char *)v40 + ((_DWORD)v42 - 1) * (unsigned int)*v40 + 24);
                    else
                      v39 = (_DWORD *)((char *)v40 + v42);
                  }
                  else
                  {
                    if ( (unsigned int)v42 >= 0x18 )
                    {
                      v47 = *v40;
                      if ( (unsigned int)v42 < (unsigned int)v47 * v40[1] + 24 && !((v42 - 24) % v47) )
                        goto LABEL_85;
                    }
LABEL_76:
                    v39 = 0LL;
                  }
                }
                if ( v39 )
                  NtfsFreeAttributeEntry(a2, (__int64)v39);
              }
              v43 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4928), v12[6]);
              ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4928));
              memmove(v43, (char *)v12 + v12[2], v12[3]);
              if ( !*(_DWORD *)(a2 + 4900) )
              {
                v44 = v43;
                RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a2 + 832);
                v46 = *(unsigned __int16 **)(a2 + 1040);
                if ( (v46[3] & 1) != 0 )
                  v43 = (_DWORD *)((char *)v46 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v46 + 24);
                else
                  v43 = (_DWORD *)((char *)v46 + RestartTableIndex);
                v43[1] = v44[10];
                v43[2] = v44[7];
                *((_QWORD *)v43 + 2) = *((_QWORD *)v44 + 1);
                *((_QWORD *)v43 + 3) = *((_QWORD *)v44 + 2);
                v44[1] = RestartTableIndex;
              }
              *((_QWORD *)v43 + 4) = PoolWithTag;
              v48 = *(_QWORD **)(a2 + 4944);
              if ( *v48 != a2 + 4936 )
                __fastfail(3u);
              *(_QWORD *)PoolWithTag = a2 + 4936;
              *((_QWORD *)PoolWithTag + 1) = v48;
              *v48 = PoolWithTag;
              *(_QWORD *)(a2 + 4944) = PoolWithTag;
              if ( (_DWORD)v36 )
              {
                *(_QWORD *)(*((_QWORD *)v43 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v36, 0x5246744Eu);
                memmove(*(void **)(*((_QWORD *)v43 + 4) + 40LL), (char *)v12 + v12[4], v36);
                *(_BYTE *)(*((_QWORD *)v43 + 4) + 20LL) = 1;
              }
              else
              {
                *(_QWORD *)(*((_QWORD *)v43 + 4) + 40LL) = 0LL;
                *(_BYTE *)(*((_QWORD *)v43 + 4) + 20LL) = 0;
              }
              *(_WORD *)(*((_QWORD *)v43 + 4) + 32LL) = v36;
              *(_WORD *)(*((_QWORD *)v43 + 4) + 34LL) = v36;
              v5 = v63;
            }
            FirstRestartTable = NtfsGetFirstRestartTable((__int64)v5);
            v50 = (__int64)FirstRestartTable;
            v61 = FirstRestartTable;
            while ( FirstRestartTable )
            {
              if ( *(_DWORD *)(v50 + 4) == v12[6] )
              {
                Flink = v5[2].SystemResourcesList.Flink;
                v52 = v50 - (_DWORD)Flink;
                if ( (BYTE6(Flink->Flink) & 1) != 0 )
                  v52 = (v52 - 24) / LOWORD(Flink->Flink) + 1;
                NtfsFreeRestartTableIndex((__int64)v5, v52);
              }
              FirstRestartTable = NtfsGetNextRestartTable((__int64)v5, v50);
              v50 = (__int64)FirstRestartTable;
              v61 = FirstRestartTable;
            }
            goto LABEL_105;
        }
        if ( v20 > 0x20u && v20 <= 0x25u )
          goto LABEL_54;
      }
      else
      {
        if ( v20 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
          goto LABEL_105;
        }
        if ( v20 < 2u )
          goto LABEL_105;
        if ( v20 <= 9u )
        {
LABEL_54:
          PageUpdateAnalysis(a1, a2, v14, v5, v12);
          goto LABEL_105;
        }
        if ( v20 == 10 )
        {
          if ( NtfsIsTransactionCommitted(a1, a2, SHIDWORD(v60[7]), v14) )
          {
            v22 = v12[3] >> 4;
            v23 = (__int64)v12 + v12[2];
            for ( i = 0; i < v22; i = v28 + 1 )
            {
              v25 = *(_QWORD *)(v23 + 16LL * i);
              v26 = v25 + *(_QWORD *)(v23 + 16LL * i + 8) - 1LL;
              NextRestartTable = NtfsGetFirstRestartTable((__int64)v5);
              v61 = NextRestartTable;
              v29 = 1;
              while ( NextRestartTable )
              {
                for ( j = 0; j < NextRestartTable[3]; j += v29 )
                {
                  v31 = *(_QWORD *)&NextRestartTable[2 * j + 8];
                  if ( v31 >= v25 && v31 <= v26 )
                    *(_QWORD *)&NextRestartTable[2 * j + 8] = 0LL;
                }
                NextRestartTable = NtfsGetNextRestartTable((__int64)v5, (__int64)NextRestartTable);
                v61 = NextRestartTable;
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
            if ( (unsigned __int8)FindDirtyPage(v5, v12[6], *((_QWORD *)v12 + 3), &v61) )
            {
              v21 = (unsigned int)(*((_DWORD *)v12 + 6) - v61[4]);
              if ( *(_QWORD *)&v61[2 * v21 + 8] )
                *(_QWORD *)&v61[2 * v21 + 8] = *((_QWORD *)v12 + 4);
            }
          }
          else
          {
            *((_QWORD *)RestartTableFromIndex + 2) = v14;
            *((_QWORD *)RestartTableFromIndex + 3) = v60[5];
          }
        }
      }
LABEL_105:
      v10 = (_QWORD *)a5;
      v9 = v59;
      v11 = (_DWORD *)(a1 + 448);
    }
    else
    {
      v9 = v59;
      v11 = (_DWORD *)(a1 + 448);
    }
  }
  LfsTerminateLogQuery(v9, v60);
  for ( k = NtfsGetFirstRestartTable((__int64)v5); k; k = NtfsGetNextRestartTable((__int64)v5, (__int64)k) )
  {
    v54 = *((_QWORD *)k + 3);
    if ( v54 && v54 < *v10 )
      *v10 = v54;
  }
  ExReleaseResourceLite(v5);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v56, (__int64)result) )
  {
    v57 = *((_QWORD *)result + 1);
    if ( v57 && v57 < *v10 )
      *v10 = v57;
  }
  return result;
}
