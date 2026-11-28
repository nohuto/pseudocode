/*
 * XREFs of NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8
 * Callers:
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     PruneIndex @ 0x1C00DE1A0 (PruneIndex.c)
 *     DeleteFromIndex @ 0x1C00DE400 (DeleteFromIndex.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00E7710 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsCleanIndexBuffer @ 0x1C0231BC8 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C0231FEC (NtfsCleanIndexEntry.c)
 * Callees:
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C02006A8 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0200B84 (NtfsAttachCorruption_IndexSubtree.c)
 */

char __fastcall NtfsAttachRepairInfo_IndexOffset(
        __int64 a1,
        __int64 a2,
        _LIST_ENTRY *a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        unsigned __int64 a10)
{
  __int64 v16; // rbp
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v20; // [rsp+50h] [rbp-28h]

  v16 = -1LL;
  while ( 1 )
  {
    if ( a7 )
    {
      if ( !a8 )
        a8 = *(_QWORD **)(a7 + 304);
      a9 = 0LL;
      v17 = a8 == *(_QWORD **)(a7 + 96);
      if ( a8 != *(_QWORD **)(a7 + 96) )
        a9 = a8 - 8;
    }
    else
    {
      v17 = a8[4] == -1LL;
    }
    if ( !a10 )
      a10 = a8[3];
    if ( a10 > a8[2] + (unsigned __int64)*(unsigned int *)a8[2] )
      break;
    ++a4;
    if ( v17 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a6 + 168) + 8LL,
        (int)a3,
        a4,
        (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
        *(_QWORD *)(a6 + 168),
        *(_DWORD *)(a6 + 240),
        *(_WORD *)(a6 + 248) >> 1,
        *(void **)(a6 + 256));
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    if ( !a9 )
    {
      NtfsAttachCorruptionSimple(a1, 2LL, 2u, (int)a3, a4);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    v18 = a9[3];
    if ( (*(_BYTE *)(v18 + 12) & 2) == 0 )
    {
      NtfsAttachCorruption_IndexSubtree(a1, (__int64)a8, (int)a3, a4, a6, v18);
      return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
    }
    a10 = 0LL;
    a8 = a9;
    a9 = 0LL;
  }
  if ( !v17 )
    v16 = a8[4];
  NtfsAttachCorruption_IndexOffset(
    a1,
    *(_QWORD *)(a6 + 168) + 8LL,
    (int)a3,
    a4 + 1,
    (_DWORD *)(*(_QWORD *)(a6 + 168) + 8LL),
    a6,
    16 * (!v17 + 9),
    *(_WORD *)(a6 + 248) >> 1,
    *(void **)(a6 + 256),
    v16,
    v20,
    !v17,
    a10 - *((_DWORD *)a8 + 4));
  return NtfsAttachRepairInfoPriv(a1, 0, 0LL, a3);
}
