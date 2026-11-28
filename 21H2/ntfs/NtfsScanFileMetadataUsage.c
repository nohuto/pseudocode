/*
 * XREFs of NtfsScanFileMetadataUsage @ 0x1C01F5C80
 * Callers:
 *     NtfsQueryFileMetadataOptimization @ 0x1C021F788 (NtfsQueryFileMetadataOptimization.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsScanFileMetadataUsage(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  char v12; // al
  __int64 v13; // rbx
  PVOID v14; // rax
  __int64 v15; // rcx
  size_t Size; // [rsp+38h] [rbp-150h]
  BOOLEAN NewElement[8]; // [rsp+50h] [rbp-138h] BYREF
  __int64 Buffer; // [rsp+58h] [rbp-130h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp-128h]
  _DWORD *v20; // [rsp+68h] [rbp-120h]
  __int64 v21[12]; // [rsp+70h] [rbp-118h] BYREF
  _RTL_AVL_TABLE Table; // [rsp+D0h] [rbp-B8h] BYREF

  v20 = a4;
  v19 = a6;
  memset(&Table, 0, sizeof(Table));
  Buffer = 0LL;
  NewElement[0] = 0;
  *a5 = 0;
  *a4 = 0;
  *a3 = 0;
  *a8 = 0;
  *a7 = 0;
  *v19 = 0;
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFrsTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsFrsTableAllocateEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  memset(v21, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
  while ( v12 )
  {
    if ( *(_BYTE *)(v21[0] + 8) )
    {
      if ( !*(_QWORD *)(v21[0] + 16) )
        ++*a8;
    }
    else
    {
      ++*a7;
    }
    v13 = v21[1];
    WORD2(Buffer) = *(_WORD *)(v21[1] + 42);
    LODWORD(Buffer) = *(_DWORD *)(v21[1] + 44);
    HIWORD(Buffer) = *(_WORD *)(v21[1] + 16);
    RtlInsertElementGenericTableAvl(&Table, &Buffer, 8u, NewElement);
    if ( NewElement[0] )
    {
      ++*v19;
      *a3 += *(_DWORD *)(v13 + 24);
      *v20 += *(_DWORD *)(v13 + 28);
    }
    if ( v21[5] )
    {
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
    }
    else
    {
      v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v21);
    }
  }
  if ( v21[5] )
  {
    if ( *(_BYTE *)(v21[6] + 8) )
    {
      *a5 = *(_DWORD *)(v21[6] + 48);
      ++*a8;
    }
    else
    {
      *a5 = *(_DWORD *)(v21[6] + 16);
      ++*a7;
    }
  }
  while ( 1 )
  {
    v14 = RtlEnumerateGenericTableAvl(&Table, 1u);
    if ( !v14 )
      break;
    RtlDeleteElementGenericTableAvl(&Table, v14);
  }
  NtfsCleanupAttributeContext(v15, v21);
}
