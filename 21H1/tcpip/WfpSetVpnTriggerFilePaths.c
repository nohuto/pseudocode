/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C013AD50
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
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0139878 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C0139F3C (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C013A098 (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C013A204 (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C013A478 (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C013ACD4 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C013D250 (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableCreate @ 0x1C014C96C (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x1C014CA04 (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r14
  __int64 v4; // r15
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char v6; // si
  __int64 v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE v9; // rcx
  __int64 v10; // r13
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rsi
  unsigned int v17; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v18; // rsi
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v21; // r10
  __int64 v22; // rax
  _RTL_DYNAMIC_HASH_TABLE *v23; // rsi
  PNDIS_RW_LOCK_EX *v24; // rcx
  void ***v25; // rbx
  __int64 v26; // rsi
  void *v28; // [rsp+20h] [rbp-20h] BYREF
  _OWORD *v29; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v30[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  __int64 v32; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v32 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v30[0] = 0LL;
  v4 = 0LL;
  v28 = 0LL;
  v5 = 0LL;
  v29 = 0LL;
  v6 = 0;
  *a3 = 0LL;
  LOWORD(v32) = 0;
  BYTE2(v32) = 0;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_29;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v28);
  if ( v8 )
    goto LABEL_39;
  memset(v28, 0, 8 * v3);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( !v8 )
  {
    v5 = HashTable;
    v9 = HashTable;
    *(_OWORD *)&HashTable->Flags = 0LL;
    *(_OWORD *)&v9->DivisorMask = 0LL;
    v9->Directory = 0LL;
    v8 = WfpHashtableCreate(v9);
    if ( v8 )
      goto LABEL_35;
    v10 = MEMORY[0xFFFFF78000000008];
    if ( !(_DWORD)v3 )
    {
LABEL_12:
      WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      v5 = HashTable;
      v17 = 0;
      if ( (_DWORD)v3 )
      {
        v18 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v28;
        while ( 1 )
        {
          p_Signature = (const void **)&(*v18)[1].Signature;
          if ( numFilePathTableEntries )
          {
            v20 = WfpLookupFilePathEntry(p_Signature, v30);
            if ( v20 )
            {
              LODWORD((*v18)[2].Linkage.Blink) = v20[2].Linkage.Blink;
              BYTE4(v20[2].Linkage.Blink) = 1;
              v8 = WfpCopyTriggerTimeEntryList((int **)&v20[1], (__int64)&(*v18)[1]);
              if ( v8 )
              {
                WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
                v5 = HashTable;
                goto LABEL_28;
              }
              v5 = HashTable;
            }
            v21 = *v18;
            v22 = v30[0];
          }
          else
          {
            v22 = WfpHashFilePath((__int64)p_Signature);
            v30[0] = v22;
          }
          v21->Signature = v22;
          v8 = WfpHashtableInsert(v5, *v18);
          if ( v8 )
            break;
          ++v17;
          ++v18;
          if ( v17 >= (unsigned int)v3 )
            goto LABEL_23;
        }
        WfpRollbackFilePathTableEntries();
        v24 = &filePathTableLock;
      }
      else
      {
LABEL_23:
        WfpRestructureHashtable(v5);
        v23 = filePathTable;
        numFilePathTableEntries = v3;
        filePathTable = v5;
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        if ( !v23 )
          goto LABEL_39;
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v23);
        if ( !globalTriggerCount )
          WfpVpnStartDisconnectDebounceTimer();
        v24 = &vpnTriggerLock;
      }
      WfpReleaseFastWriteLock(v24, (struct _LOCK_STATE_EX *)va);
LABEL_28:
      v6 = 1;
LABEL_29:
      if ( !v8 )
        goto LABEL_39;
      goto LABEL_35;
    }
    while ( 1 )
    {
      v11 = (char *)v28 + 8 * v4;
      v8 = WfpPoolAllocNonPaged(0x40uLL, 0x6E707641u, v11);
      if ( v8 )
        break;
      memset((void *)*v11, 0, 0x40uLL);
      v12 = (_QWORD *)(*v11 + 24LL);
      v12[1] = v12;
      *v12 = v12;
      v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v29);
      if ( v8 )
        break;
      v13 = v29;
      *v29 = 0LL;
      v13[1] = 0LL;
      *((_QWORD *)v13 + 2) = v10;
      v14 = *v11 + 24LL;
      v15 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        __fastfail(3u);
      v29 = 0LL;
      v16 = 2LL * (unsigned int)v4;
      *(_QWORD *)v13 = v15;
      *((_QWORD *)v13 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v13;
      *(_QWORD *)v14 = v13;
      v8 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * (unsigned int)v4), 0x6E707641u, (_QWORD *)(*v11 + 48LL));
      if ( v8 )
        break;
      memmove(
        *(void **)(*v11 + 48LL),
        *(const void **)(a2 + 16LL * (unsigned int)v4 + 8),
        *(unsigned int *)(a2 + 16LL * (unsigned int)v4));
      v4 = (unsigned int)(v4 + 1);
      *(_DWORD *)(*v11 + 40LL) = *(_DWORD *)(a2 + 8 * v16);
      *(_DWORD *)(*v11 + 56LL) = 0;
      if ( (unsigned int)v4 >= (unsigned int)v3 )
        goto LABEL_12;
    }
    v6 = 1;
  }
  v5 = HashTable;
LABEL_35:
  if ( v5 )
  {
    if ( v6 )
      WfpHashtableDestroy(v5);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_39:
  v25 = (void ***)v28;
  if ( v28 )
  {
    if ( v8 && (_DWORD)v3 )
    {
      v26 = v3;
      do
      {
        if ( *v25 )
          WfpFreeFilePathEntry(*v25);
        ++v25;
        --v26;
      }
      while ( v26 );
    }
    WfpPoolFree(&v28);
  }
  return (unsigned int)v8;
}
