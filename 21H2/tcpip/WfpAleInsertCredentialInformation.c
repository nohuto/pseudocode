/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C00A030C
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C001A300 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleFreeCredentialInformation @ 0x1C001A9CC (WfpAleFreeCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepCopyCredentialData @ 0x1C00A065C (WfpAlepCopyCredentialData.c)
 *     WfpAlepLookupCredentialInformation @ 0x1C00A09C8 (WfpAlepLookupCredentialInformation.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     Feature_3886255418__private_IsEnabledDeviceUsage @ 0x1C00A93B0 (Feature_3886255418__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpHashtableRemove @ 0x1C014C908 (WfpHashtableRemove.c)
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
  unsigned int v15; // r8d
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rbx
  __int16 v20; // [rsp+40h] [rbp-20h] BYREF
  char v21; // [rsp+42h] [rbp-1Eh]
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v20 = 0;
  *a7 = 0LL;
  v21 = 0;
  ListEntry = 0LL;
  WfpUpdateHash(pszSrc, Length, &v23);
  WfpUpdateHash(a3, (unsigned int)a4, &v23);
  v23 <<= gAleNumHashEntryBits;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v20);
  v11 = WfpAlepLookupCredentialInformation(pszSrc, Length, a3, a4, a5, a6, (__int64)&v23, (__int64)&ListEntry);
  if ( (_DWORD)v11 == -1073741275 )
  {
    v12 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
    v13 = ListEntry;
    v11 = v12;
    if ( v12 )
      goto LABEL_10;
    memset(ListEntry, 0, 0x70uLL);
    v11 = WfpAlepCopyCredentialData(pszSrc, a5, a6, (__int64)v13);
    if ( (unsigned int)Feature_3886255418__private_IsEnabledDeviceUsage() )
    {
      if ( v11 )
        goto LABEL_10;
    }
    v13[5].Next = (_SLIST_ENTRY *)v23;
    v13 = ListEntry;
    v14 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&ListEntry[4];
    *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
    v11 = WfpHashtableInsert(&gAleMasterHashTable, v14);
    if ( v11 )
      goto LABEL_10;
    WfpUpdateHash(&v13[3].Next + 1, 8LL, &v24);
    v24 = (v24 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v13[6].Next + 1) = v24;
    v11 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v13[5].Next + 1));
    if ( (unsigned int)Feature_3886255418__private_IsEnabledDeviceUsage() )
    {
      if ( !v11 )
      {
LABEL_15:
        *a7 = v13;
        _InterlockedIncrement((volatile signed __int32 *)v13);
        goto LABEL_23;
      }
      WfpHashtableRemove(&gAleMasterHashTable, &v13[4]);
    }
    if ( v11 )
      goto LABEL_10;
  }
  else
  {
    v13 = ListEntry;
  }
  if ( !v11 )
    goto LABEL_15;
LABEL_10:
  if ( v13 )
  {
    if ( (unsigned int)Feature_3886255418__private_IsEnabledDeviceUsage() )
    {
      WfpAleFreeCredentialInformation(v13);
    }
    else
    {
      v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v16 = *((_QWORD *)credentialInformationPPLookasideList + 4);
      v17 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
      if ( v15 < *(_DWORD *)credentialInformationPPLookasideList )
        v17 = v15;
      v18 = *(_QWORD *)(v16 + 8 * v17);
      if ( !*(_BYTE *)(v18 + 112) )
        PplpLazyInitializeLookasideList((__int64)credentialInformationPPLookasideList, *(_QWORD *)(v16 + 8 * v17));
      ++*(_DWORD *)(v18 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v18 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v18 + 56))(ListEntry, v18);
      }
    }
  }
LABEL_23:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v20);
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleInsertCredentialInformation");
  return v11;
}
