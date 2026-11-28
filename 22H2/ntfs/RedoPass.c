/*
 * XREFs of RedoPass @ 0x1C023E2C8
 * Callers:
 *     NtfsRestartVolume @ 0x1C017E250 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     LfsReadNextLogRecord @ 0x1C0174C50 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0174F68 (DoAction.c)
 *     NtfsCheckLogRecord @ 0x1C0175404 (NtfsCheckLogRecord.c)
 *     LfsReadLogRecord @ 0x1C0175630 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0175A48 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FBB1C (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C023D6D8 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r12
  char v9; // r15
  unsigned __int16 *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  unsigned int v13; // r10d
  unsigned __int16 *v14; // r8
  __int16 v15; // r9
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  unsigned int *v22; // r15
  unsigned int v23; // esi
  int v24; // r14d
  unsigned __int16 v25; // dx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  unsigned int v28; // r9d
  PLONGLONG v29; // [rsp+28h] [rbp-120h]
  LARGE_INTEGER Lsn; // [rsp+78h] [rbp-D0h] BYREF
  int v31; // [rsp+80h] [rbp-C8h]
  unsigned int i; // [rsp+84h] [rbp-C4h]
  int v33[2]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v34[2]; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int16 *v35[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v36; // [rsp+158h] [rbp+10h]
  PVOID BcbVoid; // [rsp+160h] [rbp+18h] BYREF
  __int64 v38; // [rsp+168h] [rbp+20h]

  v38 = a4;
  memset(v35, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v34[1] = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v36 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  LfsReadLogRecord(v8, a3, 3, v35, (_DWORD *)(a1 + 448));
  do
  {
    v34[0] = 0LL;
    v10 = v35[9];
    if ( LODWORD(v35[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v35,
              v35[9],
              (unsigned int)v35[8],
              HIDWORD(v35[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v38 = 0xE5001E0A87LL;
        NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968775, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A87LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968775LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968775LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        if ( FindDirtyPage(v38, v10[6], v11) )
        {
          if ( Lsn.QuadPart >= MEMORY[0x18] )
          {
            *(_QWORD *)v33 = 0LL;
            v13 = *(_DWORD *)(a2 + 4900);
            if ( v13 >= 2 )
              goto LABEL_34;
            v14 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
            v15 = v14[3] & 1;
            if ( v15 )
            {
              if ( !(_WORD)v12 || (unsigned __int16)v12 > v14[1] )
                goto LABEL_65;
            }
            else if ( (unsigned __int16)v12 < 0x18u
                   || (v16 = *v14, (unsigned int)v12 >= (unsigned int)v16 * v14[1] + 24)
                   || (v12 - 24) % v16 )
            {
LABEL_65:
              *(_DWORD *)(a1 + 448) = 75;
              v35[13] = (unsigned __int16 *)0xED001E0AC2LL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968834, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0AC2LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968834LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968834LL);
            }
            if ( v15 )
              v17 = (char *)v14 + (int)((v12 - 1) * *v14) + 24;
            else
              v17 = (char *)v14 + v12;
            if ( *(_DWORD *)v17 != -1 )
            {
              *(_DWORD *)(a1 + 448) = 76;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968843, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0ACBLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968843LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968843LL);
            }
            if ( !v13 )
            {
              v18 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v18[3] & 1) != 0 )
                v19 = (*((_DWORD *)v17 + 1) - 1) * (unsigned int)*v18 + 24LL;
              else
                v19 = *((unsigned int *)v17 + 1);
              v17 = (char *)v18 + v19;
            }
            v20 = *(_QWORD *)(*((_QWORD *)v17 + 4) + 24LL);
            if ( !v20 )
            {
              *(_DWORD *)(a1 + 448) = 77;
              v35[12] = (unsigned __int16 *)0xEF001E0AE3LL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968867, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0AE3LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968867LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968867LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v20 + 384, v11, (LONGLONG *)v33, 0LL, 0LL, 0LL, 0LL, 0LL)
              && *(_QWORD *)v33 != -1LL )
            {
              if ( (*(_DWORD *)(v20 + 496) & 1) != 0 && !v9 )
              {
                if ( v10[3] )
                {
                  v21 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1952) = v21;
                  if ( v21 )
                    *(_QWORD *)(a2 + 1952) = v21 - 0x400000;
                }
                v36 = 1;
              }
LABEL_34:
              v22 = 0LL;
              v23 = v10[3];
              if ( !BYTE1(v35[10]) )
                v22 = (unsigned int *)((char *)v10 + v10[2]);
              v24 = v10[3];
              v31 = v24;
              v25 = v10[7];
              if ( *((_QWORD *)v10 + 3) + v25 > (__int64)(MEMORY[0x10] + MEMORY[0xC]) )
              {
                MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (Dir"
                                                                "tyPage->Vcn + DirtyPage->LcnsToFollow )");
                v25 = v10[7];
              }
              v26 = v25;
              for ( i = v25; v26; i = v26 )
              {
                v27 = v10[8] + v10[9] + (v10[10] << 9);
                if ( *(_QWORD *)(8 * (*((_QWORD *)v10 + 3) + v26 - MEMORY[0x10]) + 0x18LL) )
                  break;
                if ( !v24 )
                  v24 = 1;
                v31 = v24;
                v28 = --v26 << *(_DWORD *)(a2 + 488);
                if ( v27 + v23 > v28 )
                {
                  if ( v27 < v28 )
                    v23 = v28 - v27;
                  else
                    v23 = 0;
                }
              }
              if ( !v23 && v24 )
              {
                v9 = v36;
              }
              else
              {
                LODWORD(v29) = v23;
                DoAction(a1, a2, (__int64)v10, *v10, v22, (size_t)v29, (unsigned int)v35[8], &Lsn, 0LL, &BcbVoid, v34);
                if ( v34[0] )
                  *(_QWORD *)v34[0] = Lsn.QuadPart;
                if ( BcbVoid )
                {
                  CcSetDirtyPinnedData(BcbVoid, &Lsn);
                  if ( BcbVoid )
                  {
                    CcUnpinData(BcbVoid);
                    BcbVoid = 0LL;
                  }
                }
                v9 = v36;
              }
            }
          }
        }
      }
    }
  }
  while ( LfsReadNextLogRecord(v8, (__int64)v35, &Lsn, a1 + 448) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v8, v35);
}
