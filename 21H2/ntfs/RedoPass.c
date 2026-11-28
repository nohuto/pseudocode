/*
 * XREFs of RedoPass @ 0x1C0242988
 * Callers:
 *     NtfsRestartVolume @ 0x1C0196644 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     RtlLongLongAdd @ 0x1C002DCDC (RtlLongLongAdd.c)
 *     Feature_3059723578__private_IsEnabledDeviceUsage @ 0x1C0035A9C (Feature_3059723578__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C017E5D4 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0241B4C (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v8; // rcx
  char v9; // r15
  unsigned __int16 *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r12
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  unsigned __int64 v17; // rcx
  char *v18; // rax
  unsigned __int16 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int *v23; // r15
  unsigned int v24; // esi
  int v25; // r14d
  int IsEnabledDeviceUsage; // eax
  unsigned __int16 *v27; // r11
  unsigned __int16 v28; // r10
  unsigned int v29; // r8d
  unsigned int v30; // edx
  unsigned int v31; // r9d
  __int64 v32; // rbx
  PLONGLONG v33; // [rsp+28h] [rbp-130h]
  LARGE_INTEGER Lsn; // [rsp+68h] [rbp-F0h] BYREF
  int v35; // [rsp+70h] [rbp-E8h]
  unsigned int v36; // [rsp+74h] [rbp-E4h]
  __int64 v37; // [rsp+78h] [rbp-E0h]
  int v38[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-C8h] BYREF
  ULONG pulResult[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-B8h]
  __int64 v43; // [rsp+A8h] [rbp-B0h]
  unsigned __int16 *v44[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v45; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v47; // [rsp+178h] [rbp+20h]

  v47 = a4;
  v4 = a4;
  memset(v44, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v42 = v8;
  v43 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v45 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v4 + 208) + 4LL) )
    return;
  LfsReadLogRecord(v8, a3, 3, v44, (_DWORD *)(a1 + 448));
  do
  {
    v37 = 0LL;
    *(_QWORD *)pulResult = 0LL;
    v10 = v44[9];
    if ( LODWORD(v44[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v44,
              v44[9],
              (unsigned int)v44[8],
              HIDWORD(v44[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v47 = 0xE5001E0B10LL;
        NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968912, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B10LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968912LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968912LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        if ( FindDirtyPage(v4, v10[6], v11) )
        {
          v13 = v37;
          if ( Lsn.QuadPart < *(_QWORD *)(v37 + 24) )
            goto LABEL_62;
          *(_QWORD *)v38 = 0LL;
          v14 = *(_DWORD *)(a2 + 4900);
          if ( v14 < 2 )
          {
            v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
            v16 = v15[3] & 1;
            if ( v16 )
            {
              if ( !(_WORD)v12 || (unsigned __int16)v12 > v15[1] )
                goto LABEL_71;
            }
            else if ( (unsigned __int16)v12 < 0x18u
                   || (v17 = *v15, (unsigned int)v12 >= (unsigned int)v17 * v15[1] + 24)
                   || (v12 - 24) % v17 )
            {
LABEL_71:
              *(_DWORD *)(a1 + 448) = 75;
              v44[12] = (unsigned __int16 *)0xED001E0B4BLL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968971, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B4BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968971LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968971LL);
            }
            if ( v16 )
              v18 = (char *)v15 + (int)((v12 - 1) * *v15) + 24;
            else
              v18 = (char *)v15 + v12;
            if ( *(_DWORD *)v18 != -1 )
            {
              *(_DWORD *)(a1 + 448) = 76;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968980, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B54LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968980LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968980LL);
            }
            if ( !v14 )
            {
              v19 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v19[3] & 1) != 0 )
                v20 = (*((_DWORD *)v18 + 1) - 1) * (unsigned int)*v19 + 24LL;
              else
                v20 = *((unsigned int *)v18 + 1);
              v18 = (char *)v19 + v20;
            }
            v21 = *(_QWORD *)(*((_QWORD *)v18 + 4) + 24LL);
            if ( !v21 )
            {
              *(_DWORD *)(a1 + 448) = 77;
              v42 = 0xEF001E0B6CLL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1969004, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B6CLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1969004LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969004LL);
            }
            if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v21 + 384, v11, (LONGLONG *)v38, 0LL, 0LL, 0LL, 0LL, 0LL)
              || *(_QWORD *)v38 == -1LL )
            {
LABEL_62:
              v4 = v47;
              goto LABEL_63;
            }
            if ( (*(_DWORD *)(v21 + 496) & 1) != 0 && !v9 )
            {
              if ( v10[3] )
              {
                v22 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                *(_QWORD *)(a2 + 1952) = v22;
                if ( v22 )
                  *(_QWORD *)(a2 + 1952) = v22 - 0x400000;
              }
              v45 = 1;
            }
          }
          v23 = 0LL;
          v24 = v10[3];
          if ( !BYTE1(v44[10]) )
            v23 = (unsigned int *)((char *)v10 + v10[2]);
          v25 = v10[3];
          v35 = v25;
          IsEnabledDeviceUsage = Feature_3059723578__private_IsEnabledDeviceUsage();
          v27 = 0LL;
          if ( IsEnabledDeviceUsage )
          {
            v39 = 0LL;
            v40 = 0LL;
            if ( (int)RtlLongLongAdd(*((_QWORD *)v10 + 3), v10[7], (unsigned __int64 *)&v39) < 0
              || (int)RtlLongLongAdd(*(_QWORD *)(v13 + 16), *(unsigned int *)(v13 + 12), (unsigned __int64 *)&v40) < 0
              || v39 > v40 )
            {
              *(_DWORD *)(a1 + 448) = 70;
              v44[13] = (unsigned __int16 *)0x28C001E0BC0LL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1969088, (int)v27);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0BC0LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1969088LL);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969088LL);
            }
          }
          else
          {
            v28 = v10[7];
            if ( *((_QWORD *)v10 + 3) + v28 > (__int64)(*(_QWORD *)(v13 + 16) + *(unsigned int *)(v13 + 12)) )
            {
              MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (Dirty"
                                                              "Page->Vcn + DirtyPage->LcnsToFollow )");
              v28 = v10[7];
              v27 = 0LL;
            }
          }
          v29 = v28;
          while ( 1 )
          {
            v36 = v29;
            if ( !v29 )
              break;
            v30 = v10[8] + v10[9] + (v10[10] << 9);
            if ( *(unsigned __int16 **)(v13 + 8 * (*((_QWORD *)v10 + 3) + v29 - *(_QWORD *)(v13 + 16)) + 24) != v27 )
              break;
            if ( !v25 )
              v25 = 1;
            v35 = v25;
            v31 = --v29 << *(_DWORD *)(a2 + 488);
            if ( v30 + v24 > v31 )
            {
              if ( v30 < v31 )
                v24 = v31 - v30;
              else
                v24 = (unsigned int)v27;
            }
          }
          if ( !v24 && v25 )
          {
            v9 = v45;
            v4 = v47;
          }
          else
          {
            LODWORD(v33) = v24;
            DoAction(a1, a2, (__int64)v10, *v10, v23, (size_t)v33, (unsigned int)v44[8], &Lsn, v27, &BcbVoid, pulResult);
            if ( *(_QWORD *)pulResult )
              **(_QWORD **)pulResult = Lsn.QuadPart;
            if ( BcbVoid )
            {
              CcSetDirtyPinnedData(BcbVoid, &Lsn);
              if ( BcbVoid )
              {
                CcUnpinData(BcbVoid);
                BcbVoid = 0LL;
              }
            }
            v9 = v45;
            v4 = v47;
          }
        }
      }
    }
LABEL_63:
    v32 = v42;
  }
  while ( LfsReadNextLogRecord(v42, (__int64)v44, (__int64 *)&Lsn, (_DWORD *)(a1 + 448)) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v32, v44);
}
