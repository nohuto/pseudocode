/*
 * XREFs of NtfsFsdClose @ 0x1C00EB1A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueueClose @ 0x1C00067B0 (NtfsQueueClose.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A6A0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A730 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     NtfsDeleteCcb @ 0x1C0178FFC (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C01790E0 (TxfCheckForFloaterDelete.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r15
  int v3; // r14d
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  char v10; // r12
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // r9
  int v14; // esi
  __int64 v15; // r14
  __int64 v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // r9
  _QWORD *v22; // r15
  unsigned int v23; // ebx
  bool v24; // sf
  char v26; // si
  __int64 v27; // r14
  PIRP TopLevelIrp; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  int v32; // [rsp+50h] [rbp-E8h]
  __int64 v33; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-D0h]
  __int64 v36; // [rsp+70h] [rbp-C8h]
  __int64 v37; // [rsp+78h] [rbp-C0h]
  void *v38; // [rsp+80h] [rbp-B8h]
  ULONG_PTR v39; // [rsp+88h] [rbp-B0h]
  __int64 v40; // [rsp+90h] [rbp-A8h]
  _QWORD v41[5]; // [rsp+98h] [rbp-A0h] BYREF
  PKTHREAD CurrentThread; // [rsp+C0h] [rbp-78h]
  _BYTE v43[32]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v45; // [rsp+148h] [rbp+10h]
  char v46; // [rsp+150h] [rbp+18h]
  int v47; // [rsp+158h] [rbp+20h]

  v45 = a2;
  v2 = a2;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v33 = 0LL;
  v38 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v40 = v5;
    v6 = *(_QWORD *)(v5 + 24);
    v35 = v6;
    if ( v6 )
    {
      v37 = *(_QWORD *)(v6 + 176);
      v7 = *(_QWORD *)(v5 + 32);
      v34 = v7;
      v36 = *(_QWORD *)(v6 + 168);
      if ( !v7 )
      {
        v47 = 5;
        goto LABEL_5;
      }
      v47 = *(unsigned __int8 *)(v7 + 88);
      if ( v47 != 1 )
      {
LABEL_5:
        v8 = v37;
        v9 = *(_QWORD *)(v37 + 216);
        if ( v5 != v9 )
        {
          KeEnterCriticalRegion();
          v10 = *(_WORD *)(v5 + 75) == 0;
          if ( v34 )
          {
            v11 = v36;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 104) + 8LL));
            if ( (*(_DWORD *)(v34 + 4) & 0x80000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v34 + 4), 0x80000u);
            if ( (*(_DWORD *)(v36 + 4) & 0x40000000) != 0 )
              v10 = 0;
            if ( (*(_DWORD *)(v34 + 4) & 0x10000000) != 0 )
            {
              if ( (*(_DWORD *)(v34 + 4) & 0x4000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v34 + 4), 0x4000u);
              *(_QWORD *)(v5 + 96) = 0LL;
              *(_DWORD *)(v5 + 88) = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
            v2 = v45;
            v3 = 0;
            v4 = v33;
            v6 = v35;
          }
          v39 = NtfsInitializeTopLevelIrp((__int64)v43, 0, v37);
          v12 = *(_DWORD *)(v36 + 4);
          v46 = (v12 & 4) != 0 || v47 == 5 || v34 && ((*(_DWORD *)(v34 + 8) & 4) != 0 || (v12 & 0x40000000) != 0);
          if ( *(_QWORD *)(v5 + 96) && !*(_WORD *)(v5 + 88) )
            *(_WORD *)(v5 + 88) = 1;
          if ( (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
          {
            if ( (v30 = *(_DWORD *)(v6 + 240), v30 == 128) && *(_WORD *)v6 == 1797
              || v30 == 160
              && *(_WORD *)(v6 + 248) == 8
              && **(_QWORD **)(v6 + 256) == 0x30003300490024LL
              && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
            {
              v41[4] = 12LL;
              v41[0] = 0LL;
              v41[1] = v2;
              v41[2] = v6 + 88;
              v41[3] = v6;
              FsRtlCheckOplockEx2(
                v6 + 88,
                v2,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                -2400000000LL,
                v41,
                NtfsFsRtlOplockNotifyCallback);
            }
          }
          while ( 1 )
          {
            if ( v4 )
            {
              if ( v3 == -1073741432 )
                NtfsCheckpointForLogFileFull(v4);
              goto LABEL_29;
            }
            v3 = NtfsInitializeIrpContextInternal(v2, 0, 0, (unsigned __int64 *)&v33);
            v32 = v3;
            if ( v3 >= 0 )
              break;
            _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
            v15 = v35;
            TxfCheckForFloaterDelete(*(_QWORD *)(v5 + 40), v35, v34);
            if ( v34 )
            {
              v16 = *(_QWORD *)(v34 + 72);
              v17 = v36;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v36 + 104) + 8LL));
              if ( *(_QWORD *)(v34 + 72) )
              {
                v18 = v34 + 56;
                v19 = *(_QWORD *)(v34 + 56);
                v20 = *(_QWORD **)(v34 + 64);
                if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v20 != v18 )
                  __fastfail(3u);
                *v20 = v19;
                *(_QWORD *)(v19 + 8) = v20;
                *(_QWORD *)(v34 + 72) = 0LL;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 104) + 8LL));
              NtfsDeleteCcb(v17, &v34);
            }
            else
            {
              v16 = 0LL;
            }
            NtfsDecrementCloseCounts(0, v15, v16, v46, v10, 1, 0LL);
            v3 = v32;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v32 < 0xFFFFFFED
              && v32 != -1073741802
              && (unsigned int)(v32 + 2147483643) > 1
              && v32 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 524671LL);
            }
            LOBYTE(v21) = v45 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v45, v32, v21, 0);
            v2 = 0LL;
            v45 = 0LL;
            v4 = v33;
            v14 = 1;
            if ( v32 != -1073741608 && v32 != -1073741432 )
              goto LABEL_58;
            v6 = v35;
          }
          v4 = v33;
          NtfsUpdateIrpContextWithTopLevel(v33, v39);
          if ( v4 == *(_QWORD *)(v4 + 136) && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( IoGetCurrentProcess() == (PEPROCESS)qword_1C0094BD0 )
            {
              CurrentThread = KeGetCurrentThread();
              if ( KeQueryPriorityThread(CurrentThread) >= 16 )
              {
                v3 = 259;
                v32 = 259;
                v4 = v33;
                v14 = 1;
                goto LABEL_58;
              }
              v4 = v33;
              v6 = v35;
            }
            else
            {
              *(_DWORD *)(v4 + 12) |= 1u;
            }
          }
          else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 104LL) + 64LL))
                 || *(_DWORD *)(*(_QWORD *)(v4 + 136) + 20LL) )
          {
            v3 = 259;
            v32 = 259;
            v4 = v33;
            v14 = 1;
            goto LABEL_58;
          }
LABEL_29:
          NtfsPreRequestProcessingExtend(v4, v3);
          if ( (*(_DWORD *)(v6 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v6 + 168) + 260LL) )
          {
            v3 = NtfsCommonClose(v4, v6, v36, v37, (__int64)&v34, *(_QWORD *)(v5 + 40), v47, v10, 0);
            v32 = v3;
          }
          else
          {
            v3 = 259;
            v32 = 259;
            v4 = v33;
          }
          v14 = 1;
LABEL_58:
          if ( v3 == 259 )
          {
            ++dword_1C00ADFD4;
            v22 = ExpInterlockedPopEntrySList(&NtfsCloseEntryLookasideList);
            if ( !v22 )
            {
              ++dword_1C00ADFD8;
              v22 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00ADFF0)(
                                (unsigned int)dword_1C00ADFE4,
                                (unsigned int)dword_1C00ADFEC,
                                (unsigned int)dword_1C00ADFE8);
            }
            if ( !v22 )
            {
              _InterlockedIncrement(&NtfsFailedCloseEntryAllocations);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 524804LL);
              v32 = -1073741670;
              v4 = v33;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v33, 3221225626LL, 524805LL);
              LOBYTE(v13) = 1;
              NtfsExtendedCompleteRequestInternal(v4, 0LL, -1073741670, v13, 1);
              v3 = -1073741670;
            }
          }
          else
          {
            v22 = v38;
          }
          if ( v3 == 259 )
          {
            v26 = 0;
            v27 = *(_QWORD *)(v5 + 40);
            if ( (*(_DWORD *)(v4 + 12) & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 2) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              *(_DWORD *)(v4 + 12) &= ~0x100000u;
            }
            *(_QWORD *)(v5 + 24) = 0LL;
            *(_QWORD *)(v5 + 32) = 0LL;
            *(_QWORD *)(v5 + 40) = 0LL;
            *(_DWORD *)(v4 + 4) |= 0x400u;
            LOBYTE(v13) = v45 != 0;
            NtfsExtendedCompleteRequestInternal(v33, v45, 0, v13, 1);
            memset(v22, 0, 0x58uLL);
            v22[1] = v22;
            *v22 = v22;
            v22[3] = v22 + 2;
            v22[2] = v22 + 2;
            v29 = v35;
            v22[7] = v35;
            v22[8] = v34;
            v22[9] = v27;
            *((_BYTE *)v22 + 80) = v47;
            if ( v34 )
            {
              if ( !v10 )
              {
                *(_WORD *)(v5 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v37 + 264));
                v29 = v35;
              }
              *((_BYTE *)v22 + 81) = 1;
            }
            if ( (*(_DWORD *)(v29 + 184) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v29 + 184), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(v35 + 168) + 260LL) )
              {
                v26 = 1;
                if ( (*(_WORD *)(v35 + 444) & 0x80FF) != 0 )
                  v26 = (*(_BYTE *)(v35 + 4) & 0x20) == 0;
              }
            }
            NtfsQueueClose(v33, (__int64)v22, v26);
            NtfsExtendedCompleteRequestInternal(v33, 0LL, 0, 1LL, 1);
            v23 = 0;
            goto LABEL_68;
          }
          if ( !v3 )
          {
            *(_QWORD *)(v5 + 24) = 0LL;
            *(_QWORD *)(v5 + 32) = 0LL;
            *(_QWORD *)(v5 + 40) = 0LL;
          }
          v23 = v32;
          if ( NtfsStatusDebugFlags )
          {
            v24 = v32 < 0;
            if ( !v32 )
            {
LABEL_65:
              if ( v24 )
                v14 = 0;
              LOBYTE(v13) = v45 != 0;
              NtfsExtendedCompleteRequestInternal(0LL, v45, v32, v13, v14);
LABEL_68:
              KeLeaveCriticalRegion();
              return v23;
            }
            if ( v32 != 294
              && (unsigned int)(v32 - 298) > 1
              && (unsigned int)v32 < 0xFFFFFFED
              && v32 != -1073741802
              && (unsigned int)(v32 + 2147483643) > 1
              && v32 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 524961LL);
            }
          }
          v24 = v32 < 0;
          goto LABEL_65;
        }
        v31 = *(_QWORD *)(v9 + 24);
        if ( v31 && (*(_DWORD *)(v31 + 184) & 0x4000) == 0 )
        {
          *(_WORD *)(v9 + 90) = 0;
          *(_WORD *)(*(_QWORD *)(v8 + 216) + 88LL) = 0;
          *(_QWORD *)(*(_QWORD *)(v8 + 216) + 96LL) = 0LL;
        }
        *(_QWORD *)(v8 + 216) = 0LL;
      }
    }
    else
    {
      v34 = 0LL;
    }
    NtfsExtendedCompleteRequestInternal(0LL, v45, 0, 1LL, 1);
    return 0LL;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
