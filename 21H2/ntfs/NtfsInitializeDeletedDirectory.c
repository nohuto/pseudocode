/*
 * XREFs of NtfsInitializeDeletedDirectory @ 0x1C018F0B0
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAllocateAttribute @ 0x1C00DC0CC (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeDeletedDirectory(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 *v6; // rbx
  int v7; // r9d
  __int64 v8; // r10
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  PVOID v12[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v13; // [rsp+108h] [rbp+20h] BYREF

  v13 = 0LL;
  memset(v12, 0, 0x58uLL);
  v5 = NtfsInitializeFileInDirectory(a1, 1, 0, 1, 0, (*(_DWORD *)(a2 + 4) & 0x2000000) == 0, 0);
  v13 = v5;
  if ( v5 )
  {
    v6 = (__int64 *)(a2 + 200);
    NtfsInitializeDirectory(a1, a2 + 200);
    if ( NtfsLookupInFileRecord(a1, v5, (_DWORD *)(v5 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, *v6, (__int64)v12[0], v7);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000);
        v11 = *(_QWORD *)(*v6 + 24);
        if ( v11 < v10 )
          NtfsAddAllocation(a1, 0LL, *v6, v11 >> *(_BYTE *)(a2 + 488), (v10 - v11) >> *(_BYTE *)(a2 + 488), 0, 0LL);
      }
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v6 + 264), *v6, (struct _CC_FILE_SIZES *)(*v6 + 24));
    }
    else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v8 = *v6;
      v9 = (((*(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000))
           / (__int64)*(unsigned int *)(*v6 + 704)
           + 7)
          / 8
          + 7) & 0xFFFFFFF8;
      NtfsAllocateAttribute(
        a1,
        v8,
        160,
        (__int64)&NtfsFileNameIndex,
        0,
        1,
        1u,
        *(_DWORD *)(a2 + 484) & (unsigned int)(*(_DWORD *)(a2 + 480) + 0x10000),
        0LL);
      NtfsCreateAttributeWithValue(a1, v5, 0xB0u, (UNICODE_STRING *)&NtfsFileNameIndex, 0LL, v9, 0, 0LL, 1, v12);
    }
  }
  NtfsCleanupAttributeContext(v4, v12);
  if ( !*(_QWORD *)(a2 + 200) && v5 && *(_QWORD *)(v5 + 64) == v5 + 64 )
    NtfsDeleteFcb(a1, &v13, 0LL);
}
