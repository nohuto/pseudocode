/*
 * XREFs of NtfsInitializeIoContext @ 0x1C0018008
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001E5CC (NtfsWriteBytes.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0046B38 (NtfsCleanupAlignedMdlContext.c)
 */

void __fastcall NtfsInitializeIoContext(__int64 a1, _SLIST_ENTRY *a2, char a3)
{
  int v5; // edi
  PSLIST_ENTRY v7; // rcx
  unsigned int LockArray_high; // eax
  unsigned __int64 v9; // rdi
  _SLIST_ENTRY *v10; // rsi
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax

  v5 = *(_DWORD *)(a1 + 12) & 1;
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 && *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL) )
    NtfsCleanupAlignedMdlContext();
  v7 = *(PSLIST_ENTRY *)(a1 + 200);
  if ( !v7 || (*(_DWORD *)(a1 + 12) & 0x10) == 0 )
  {
    if ( v5 && a3 )
    {
      v7 = a2;
      v13 = *(_DWORD *)(a1 + 12) & 0xFFFFFFEF;
      *(_QWORD *)(a1 + 200) = a2;
      v12 = v13 | 0x80000000;
    }
    else
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( LockArray_high >= NtfsNumberProcessors )
        LockArray_high %= (unsigned int)NtfsNumberProcessors;
      v9 = NtfsIoContextLookasideList + ((unsigned __int64)LockArray_high << 7);
      v10 = (_SLIST_ENTRY *)LockArray_high;
      ++*(_DWORD *)(v9 + 20);
      v7 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v9);
      if ( !v7 )
      {
        ++*(_DWORD *)(v9 + 24);
        v7 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v9 + 48))(
                             *(unsigned int *)(v9 + 36),
                             *(unsigned int *)(v9 + 44),
                             *(unsigned int *)(v9 + 40));
      }
      if ( v7 )
      {
        v7->Next = v10;
        v7 = (PSLIST_ENTRY)((char *)v7 + 8);
      }
      v11 = *(_DWORD *)(a1 + 12) & 0x7FFFFFEF;
      *(_QWORD *)(a1 + 200) = v7;
      v12 = v11 | 0x10;
    }
    *(_DWORD *)(a1 + 12) = v12;
  }
  memset(v7, 0, 0x58uLL);
  if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
    **(_DWORD **)(a1 + 200) |= 1u;
  if ( a3 )
    **(_DWORD **)(a1 + 200) |= 2u;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
}
