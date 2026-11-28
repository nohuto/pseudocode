/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00F4700
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C011E588 (NtfsProcessRollbackListPriv.c)
 *     NtfsDeleteFcb @ 0x1C01330B0 (NtfsDeleteFcb.c)
 *     NtfsDeleteScb @ 0x1C0133C10 (NtfsDeleteScb.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C002C210 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C002DABC (TxfReserveSpaceForAbortPriv.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0032F00 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00341A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0119D70 (NtfsAdjustStorageReserveClustersUsed.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A588 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C017929C (TxfDeleteTxfRmcb.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01B0B70 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C02508F0 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, unsigned __int16 *a2, char a3)
{
  int v3; // eax
  __int64 v4; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  unsigned __int16 **v8; // rdx
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  void *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rcx
  struct _ERESOURCE *v37; // rcx
  int v38; // r8d
  __int64 v39; // rdi
  __int64 v40; // rsi
  void *v41; // rcx
  __int64 v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  unsigned __int16 **v45; // rdx

  v3 = *a2;
  v4 = 1831LL;
  if ( (_WORD)v3 != 1831 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      if ( v3 == 1827 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
      }
      else if ( v3 == 1864 && (*((_DWORD *)a2 + 1) & 1) != 0 )
      {
        v6 = (void *)*((_QWORD *)a2 + 5);
        if ( v6 )
          ExFreePoolWithTag(v6, 0);
      }
      v7 = *((_QWORD *)a2 + 1);
      if ( *(unsigned __int16 **)(v7 + 8) != a2 + 4 || (v8 = (unsigned __int16 **)*((_QWORD *)a2 + 2), *v8 != a2 + 4) )
LABEL_129:
        __fastfail(3u);
      *v8 = (unsigned __int16 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList, a2);
    }
    else if ( (a3 & 5) != 0 )
    {
      switch ( *a2 )
      {
        case 0x723u:
          v15 = *((_DWORD *)a2 + 1);
          if ( (a3 & 4) != 0 )
          {
            if ( (v15 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 2) != 0 )
            {
              *(_WORD *)(*((_QWORD *)a2 + 3) + 188LL) -= a2[53];
              *(_WORD *)(*((_QWORD *)a2 + 3) + 190LL) -= a2[52];
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 4) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 7);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 8) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_QWORD *)a2 + 8);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 0x80u) != 0 )
            {
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 9);
              v15 = *((_DWORD *)a2 + 1);
            }
            if ( (v15 & 0x100) != 0 )
            {
              v16 = *((_QWORD *)a2 + 3);
              v17 = *((_QWORD *)a2 + 10);
              if ( *(_QWORD *)(v16 + 312) != v17 )
              {
                if ( v17 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v17 + 64));
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
                  v16 = *((_QWORD *)a2 + 3);
                }
                v18 = *(_QWORD *)(v16 + 312);
                if ( v18 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v18 + 36));
                  if ( _InterlockedExchangeAdd(
                         (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) + 64LL),
                         0xFFFFFFFF) == 1 )
                    TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 312LL));
                }
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 312LL) = *((_QWORD *)a2 + 10);
                v17 = *((_QWORD *)a2 + 10);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v17 + 60));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
            }
            v19 = *((unsigned int *)a2 + 1);
            if ( (v19 & 0x10) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) &= ~*((_DWORD *)a2 + 11);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 176LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x20) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) &= ~*((_DWORD *)a2 + 13);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 184LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x40) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 180LL) = *((_DWORD *)a2 + 22);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x2000) != 0 )
            {
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 36LL) = *((_BYTE *)a2 + 92);
              v19 = *((unsigned int *)a2 + 1);
            }
            if ( (v19 & 0x200) != 0 )
            {
              LOWORD(v20) = v19;
              if ( (v19 & 0x400) == 0 )
              {
                v21 = *((_QWORD *)a2 + 3);
                v22 = *((_QWORD *)a2 + 12);
                if ( v22 != *(_QWORD *)(v21 + 40) || *((_BYTE *)a2 + 93) != *(_BYTE *)(v21 + 37) && v22 )
                {
                  NtfsAcquireExclusiveStorageReserveTable(v19, *(_QWORD *)(v21 + 96), 1u);
                  NtfsAdjustStorageReserveClustersUsed(
                    v23,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *(unsigned __int8 *)(*((_QWORD *)a2 + 3) + 37LL),
                    -*(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL));
                  NtfsAdjustStorageReserveClustersUsed(
                    v24,
                    *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL),
                    *((unsigned __int8 *)a2 + 93),
                    *((_QWORD *)a2 + 12));
                  NtfsReleaseStorageReserveTable(v25, *(_QWORD *)(*((_QWORD *)a2 + 3) + 96LL));
                  v20 = *((_DWORD *)a2 + 1);
                }
              }
              if ( (v20 & 0x800) != 0 )
              {
                v26 = *((_QWORD *)a2 + 3);
                v27 = *(_QWORD *)(v26 + 96);
                v28 = *(unsigned __int8 *)(v26 + 37);
                v29 = *(unsigned __int16 *)(v27 + 10564);
                if ( _bittest(&v29, v28) )
                {
                  *(_QWORD *)(v27 + 8 * v28 + 10576) -= *(_QWORD *)(v26 + 40);
                  v26 = *((_QWORD *)a2 + 3);
                }
                v30 = *(_QWORD *)(v26 + 96);
                v31 = *((unsigned __int8 *)a2 + 93);
                v32 = *(unsigned __int16 *)(v30 + 10564);
                if ( _bittest(&v32, v31) )
                  *(_QWORD *)(v30 + 8 * v31 + 10576) += *((_QWORD *)a2 + 12);
              }
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 37LL) = *((_BYTE *)a2 + 93);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 40LL) = *((_QWORD *)a2 + 12);
            }
          }
          else if ( (v15 & 0x100) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
          }
          *((_DWORD *)a2 + 1) &= 0xFFFFC000;
          *((_DWORD *)a2 + 9) = 0;
          a2[53] = 0;
          goto LABEL_123;
        case 0x724u:
          if ( (a3 & 4) == 0 )
            goto LABEL_35;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          v9 = *((_DWORD *)a2 + 1);
          if ( (v9 & 1) != 0 )
          {
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 2) == 0 )
            goto LABEL_26;
          ExAcquireResourceExclusiveLite(
            (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
            1u);
          v10 = (_QWORD *)*((_QWORD *)a2 + 4);
          v11 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            goto LABEL_129;
          v12 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v12 != v10 )
            goto LABEL_129;
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
          v13 = (_QWORD *)*((_QWORD *)a2 + 4);
          v14 = (void *)v13[4];
          if ( v14 )
          {
            TxfDereferenceTxfFcb(v14);
            v13 = (_QWORD *)*((_QWORD *)a2 + 4);
          }
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v13);
          v9 = *((_DWORD *)a2 + 1);
LABEL_26:
          if ( (v9 & 4) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 8) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 0x20) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
            v9 = *((_DWORD *)a2 + 1);
          }
          if ( (v9 & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
LABEL_35:
          *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
          *((_DWORD *)a2 + 10) = 0;
LABEL_123:
          if ( *((_DWORD *)a2 + 1) )
            return;
          v44 = *((_QWORD *)a2 + 1);
          if ( *(unsigned __int16 **)(v44 + 8) != a2 + 4 )
            goto LABEL_129;
          v45 = (unsigned __int16 **)*((_QWORD *)a2 + 2);
          if ( *v45 != a2 + 4 )
            goto LABEL_129;
          *v45 = (unsigned __int16 *)v44;
          *(_QWORD *)(v44 + 8) = v45;
          ++unk_1C00AEC9C;
          if ( ExQueryDepthSList(&NtfsRollbackStructLookasideList) < unk_1C00AEC90 )
          {
            ExpInterlockedPushEntrySList(&NtfsRollbackStructLookasideList, (PSLIST_ENTRY)a2);
          }
          else
          {
            ++unk_1C00AECA0;
            unk_1C00AECB8(a2);
          }
          break;
        case 0x725u:
          if ( (a3 & 4) != 0 )
          {
            v34 = *((_DWORD *)a2 + 1);
            if ( (v34 & 2) != 0 )
            {
              TxfReserveSpaceForAbortPriv(
                0LL,
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 5));
              v34 = *((_DWORD *)a2 + 1);
            }
            if ( (v34 & 1) != 0 )
              TxfReleaseSpaceForAbortPriv(
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 4));
          }
          goto LABEL_100;
        case 0x726u:
          if ( (a3 & 4) != 0 )
          {
            v33 = *((_DWORD *)a2 + 1);
            if ( (v33 & 2) != 0 )
            {
              *(_OWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_OWORD *)a2 + 2);
              v33 = *((_DWORD *)a2 + 1);
            }
            if ( (v33 & 1) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
              *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = *((_BYTE *)a2 + 54);
              *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = a2[26];
              v33 = *((_DWORD *)a2 + 1);
            }
            if ( (v33 & 4) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
            }
          }
          if ( (a3 & 1) != 0 && (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
          *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
          goto LABEL_123;
        case 0x728u:
          if ( (a3 & 4) == 0 )
            goto LABEL_100;
          v35 = *((_DWORD *)a2 + 1);
          if ( (v35 & 2) != 0 )
          {
            v4 = *((_QWORD *)a2 + 3);
            *(_DWORD *)v4 = *((_DWORD *)a2 + 8);
            v35 = *((_DWORD *)a2 + 1);
          }
          if ( (v35 & 1) != 0 )
          {
            NtfsAcquireResourceExclusive(v4, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
            RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
            v36 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
            if ( *(_WORD *)v36 == 1794 )
              v37 = (struct _ERESOURCE *)(*(_QWORD *)(v36 + 104) + 64LL);
            else
              v37 = *(struct _ERESOURCE **)(v36 + 8);
            ExReleaseResourceLite(v37);
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          else
          {
LABEL_100:
            *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
          }
          goto LABEL_123;
        case 0x742u:
          if ( (a3 & 4) != 0 && (*((_DWORD *)a2 + 1) & 1) != 0 )
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
          goto LABEL_122;
        case 0x748u:
          v38 = a3 & 4;
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
          {
            if ( v38 )
            {
              v39 = 0LL;
              NtfsAcquireExclusiveStorageReserveAllocation(1831LL, *((_QWORD *)a2 + 3));
              v40 = *((_QWORD *)a2 + 3);
              if ( *((_QWORD *)a2 + 5) )
                v39 = NtfsCalculateVcbStorageReserveTotalReserved(*((_QWORD *)a2 + 3));
              if ( *(_QWORD *)(v40 + 9944) )
                v39 -= NtfsCalculateVcbStorageReserveTotalReserved(v40);
              if ( v39 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v40 + 720));
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 328LL) += v39;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*((_QWORD *)a2 + 3) + 720LL));
                v40 = *((_QWORD *)a2 + 3);
              }
              v41 = *(void **)(v40 + 9944);
              if ( v41 )
              {
                ExFreePoolWithTag(v41, 0);
                v40 = *((_QWORD *)a2 + 3);
              }
              *(_DWORD *)(v40 + 9940) = *((_DWORD *)a2 + 8);
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 9944LL) = *((_QWORD *)a2 + 5);
              NtfsCalculateVcbStorageReserveFields(*((_QWORD *)a2 + 3));
              NtfsReleaseStorageReserveAllocation(v42, *((_QWORD *)a2 + 3));
            }
            else
            {
              v43 = (void *)*((_QWORD *)a2 + 5);
              if ( v43 )
                ExFreePoolWithTag(v43, 0);
            }
          }
LABEL_122:
          *((_DWORD *)a2 + 1) &= ~1u;
          goto LABEL_123;
        default:
          goto LABEL_123;
      }
    }
  }
}
