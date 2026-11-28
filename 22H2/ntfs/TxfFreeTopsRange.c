/*
 * XREFs of TxfFreeTopsRange @ 0x1C0263CD4
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C005A56C (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0263FE0 (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C02740DC (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0030370 (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, int a5)
{
  char v5; // r14
  __int64 v7; // r13
  unsigned __int64 v9; // r15
  ULONG v11; // esi
  BOOLEAN result; // al
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // ebx
  ULONG v16; // ebx
  int v17; // ebx
  __int64 i; // rdx
  _DWORD *v19; // rcx
  ULONG v20; // r8d
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v5 = a5;
  v7 = a4;
  v9 = *a3 >> 12;
  Bcb = 0LL;
  Buffer = 0LL;
  FileOffset.QuadPart = 0LL;
  v11 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    a5 &= 0x10u;
    if ( (v5 & 0x10) == 0 )
    {
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), (v5 & 8) != 0);
      if ( !result )
        return result;
    }
    v13 = *a3;
    v14 = (*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v14 == *a3 )
    {
      v14 = *a3;
    }
    else if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)(v9 - 1)) )
    {
      v14 = v13 & 0xFFFFFFFFFFFFF000uLL;
    }
    v15 = *(_DWORD *)a3;
    FileOffset.QuadPart = v14;
    if ( ((v13 + v7) & 0xFFFFFFFFFFFFF000uLL) == v13 + v7 )
    {
      v16 = v7 + v15 - v14;
    }
    else
    {
      v17 = v7 + v15;
      if ( !_bittest64(*(const signed __int64 **)(a1 + 344), (unsigned int)v9 + v11) )
        v17 += 4095;
      v16 = (v17 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v16 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
        &FileOffset,
        v16,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v16, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL), &FileOffset, v16, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !a5 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v5 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v9, v11);
    if ( (v5 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v5 & 2) != 0 )
  {
    if ( (v5 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v9, v11);
    *(_DWORD *)(a1 + 300) += v11;
    if ( (v5 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v5 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6360LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v19 = *(_DWORD **)(a2 + 296);
      v20 = v11;
      if ( (unsigned __int64)v11 > *((_QWORD *)v19 + 1) )
        v20 = v19[2];
      if ( *(_QWORD *)v19 )
      {
        *(_QWORD *)(*(_QWORD *)v19 + 16LL) -= (unsigned __int64)v20 << 12;
        v19 = *(_DWORD **)(a2 + 296);
      }
      *((_QWORD *)v19 + 1) -= v20;
      v11 -= v20;
      if ( !v11 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6360LL));
  }
  return 1;
}
