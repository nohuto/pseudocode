/*
 * XREFs of WfpSetVpnTriggerSids @ 0x1C013B53C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007E420 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0139878 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x1C0139E1C (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x1C013A05C (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x1C013A1C8 (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x1C013A3BC (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C013AC58 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C013D250 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE v9; // rcx
  __int64 v10; // r13
  _QWORD *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _OWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  ULONG v17; // r12d
  PSID v18; // r15
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v22; // r14
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  _RTL_DYNAMIC_HASH_TABLE *v25; // r14
  PNDIS_RW_LOCK_EX *v26; // rcx
  void ***v27; // rbx
  void *v29; // [rsp+20h] [rbp-28h] BYREF
  _OWORD *v30; // [rsp+28h] [rbp-20h] BYREF
  __int64 v31; // [rsp+30h] [rbp-18h] BYREF
  PSID DestinationSid[2]; // [rsp+38h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v35 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v31 = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v5 = 0LL;
  DestinationSid[0] = 0LL;
  v6 = 0;
  v30 = 0LL;
  v7 = a2;
  *a3 = 0LL;
  LOWORD(v35) = 0;
  BYTE2(v35) = 0;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_32;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v29);
  if ( v8 )
    goto LABEL_42;
  memset(v29, 0, 8 * v3);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( v8 )
  {
LABEL_37:
    v5 = HashTable;
  }
  else
  {
    v5 = HashTable;
    v9 = HashTable;
    *(_OWORD *)&HashTable->Flags = 0LL;
    *(_OWORD *)&v9->DivisorMask = 0LL;
    v9->Directory = 0LL;
    v8 = WfpHashtableCreate(v9);
    if ( !v8 )
    {
      v10 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v3 )
      {
        while ( 1 )
        {
          v11 = (char *)v29 + 8 * v4;
          v8 = WfpPoolAllocNonPaged(0x38uLL, 0x6E707641u, v11);
          if ( v8 )
            goto LABEL_36;
          v12 = *v11;
          *(_OWORD *)v12 = 0LL;
          *(_OWORD *)(v12 + 16) = 0LL;
          *(_OWORD *)(v12 + 32) = 0LL;
          *(_QWORD *)(v12 + 48) = 0LL;
          v13 = (_QWORD *)(*v11 + 24LL);
          v13[1] = v13;
          *v13 = v13;
          v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v30);
          if ( v8 )
            goto LABEL_36;
          v14 = v30;
          *v30 = 0LL;
          v14[1] = 0LL;
          *((_QWORD *)v14 + 2) = v10;
          v15 = *v11 + 24LL;
          v16 = *(_QWORD *)v15;
          if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
            __fastfail(3u);
          v30 = 0LL;
          *(_QWORD *)v14 = v16;
          *((_QWORD *)v14 + 1) = v15;
          *(_QWORD *)(v16 + 8) = v14;
          *(_QWORD *)v15 = v14;
          v17 = RtlLengthSid(*(PSID *)(v7 + 8 * v4));
          v8 = WfpPoolAllocNonPaged(v17, 0x6E707641u, DestinationSid);
          if ( v8 )
          {
LABEL_36:
            v6 = 1;
            goto LABEL_37;
          }
          v18 = DestinationSid[0];
          v19 = RtlCopySid(v17, DestinationSid[0], *(PSID *)(a2 + 8 * v4));
          if ( v19 < 0 )
            break;
          v4 = (unsigned int)(v4 + 1);
          *(_QWORD *)(*v11 + 40LL) = v18;
          *(_DWORD *)(*v11 + 48LL) = 0;
          if ( (unsigned int)v4 >= (unsigned int)v3 )
            goto LABEL_17;
          v7 = a2;
        }
        v8 = WfpReportSysErrorAsNtStatus(v20, (int)"WfpSetVpnTriggerSids", v19);
LABEL_15:
        v5 = HashTable;
      }
      else
      {
LABEL_17:
        WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
        v5 = HashTable;
        v21 = 0;
        if ( (_DWORD)v3 )
        {
          v22 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v29;
          while ( 1 )
          {
            Signature = (void *)(*v22)[1].Signature;
            if ( numAppSidTableEntries )
            {
              v24 = WfpLookupAppSidEntry(Signature, (ULONG_PTR *)&v31);
              if ( v24 )
              {
                LODWORD((*v22)[2].Linkage.Flink) = v24[2].Linkage.Flink;
                BYTE4(v24[2].Linkage.Flink) = 1;
                v8 = WfpCopyTriggerTimeEntryList((int **)&v24[1], (__int64)&(*v22)[1]);
                if ( v8 )
                {
                  WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
                  goto LABEL_15;
                }
                v5 = HashTable;
              }
            }
            else
            {
              v31 = WfpHashAppSid(Signature);
            }
            (*v22)->Signature = v31;
            v8 = WfpHashtableInsert(v5, *v22);
            if ( v8 )
              break;
            ++v21;
            ++v22;
            if ( v21 >= (unsigned int)v3 )
              goto LABEL_26;
          }
          WfpRollbackAppSidTableEntries();
          v26 = &appSidTableLock;
        }
        else
        {
LABEL_26:
          WfpRestructureHashtable(v5);
          v25 = appSidTable;
          numAppSidTableEntries = v3;
          appSidTable = v5;
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v25 )
            goto LABEL_42;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyAppSidTable(v25);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          v26 = &vpnTriggerLock;
        }
        WfpReleaseFastWriteLock(v26, (struct _LOCK_STATE_EX *)va);
      }
      v6 = 1;
LABEL_32:
      if ( !v8 )
        goto LABEL_42;
    }
  }
  if ( v5 )
  {
    if ( v6 )
      WfpHashtableDestroy(v5);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_42:
  v27 = (void ***)v29;
  if ( v29 )
  {
    if ( v8 && (_DWORD)v3 )
    {
      do
      {
        if ( *v27 )
          WfpFreeAppSidEntry(*v27);
        ++v27;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree(&v29);
  }
  return (unsigned int)v8;
}
