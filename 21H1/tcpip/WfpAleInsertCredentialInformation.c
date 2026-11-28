/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C0098D30
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0003D28 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     WfpAlepCopyCredentialData @ 0x1C0098F3C (WfpAlepCopyCredentialData.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C00992A8 (WfpAlepLookupCredentialInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        wchar_t *pszSrc,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        wchar_t *a5,
        SIZE_T a6,
        PSLIST_ENTRY *a7)
{
  __int64 v11; // rdi
  __int64 v12; // rax
  PSLIST_ENTRY v13; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v14; // rdx
  unsigned int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  struct _LOCK_STATE_EX v20; // [rsp+40h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  *(_WORD *)&v20.OldIrql = 0;
  *a7 = 0LL;
  v20.Flags = 0;
  ListEntry = 0LL;
  WfpUpdateHash(pszSrc, Length, &v22);
  WfpUpdateHash(a3, (unsigned int)a4, &v22);
  v22 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v20);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v22, (__int64)&ListEntry);
  if ( (_DWORD)v11 == -1073741275 )
  {
    v12 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
    v13 = ListEntry;
    v11 = v12;
    if ( v12 )
      goto LABEL_11;
    memset(ListEntry, 0, 0x70uLL);
    WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v13);
    v13[5].Next = (_SLIST_ENTRY *)v22;
    v13 = ListEntry;
    v14 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&ListEntry[4];
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v11 = WfpHashtableInsert(&gAleMasterHashTable, v14);
    if ( v11 )
      goto LABEL_11;
    WfpUpdateHash(&v13[3].Next + 1, 8LL, &v23);
    v23 = (v23 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v13[6].Next + 1) = v23;
    v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v13[5].Next + 1));
    if ( v11 )
      goto LABEL_11;
  }
  else
  {
    v13 = ListEntry;
  }
  if ( !v11 )
  {
    *a7 = v13;
    _InterlockedIncrement((volatile signed __int32 *)v13);
    goto LABEL_7;
  }
LABEL_11:
  if ( v13 )
  {
    v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v17 = *((_QWORD *)credentialInformationPPLookasideList + 4);
    v18 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
    if ( v16 < *(_DWORD *)credentialInformationPPLookasideList )
      v18 = v16;
    v19 = *(_QWORD *)(v17 + 8 * v18);
    if ( !*(_BYTE *)(v19 + 112) )
      PplpLazyInitializeLookasideList((__int64)credentialInformationPPLookasideList, *(_QWORD *)(v17 + 8 * v18));
    ++*(_DWORD *)(v19 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v19 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v19 + 56))(ListEntry, v19);
    }
  }
LABEL_7:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v20);
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleInsertCredentialInformation");
  return v11;
}
