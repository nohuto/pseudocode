/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsGetCompression @ 0x1C016101C (NtfsGetCompression.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0161664 (NtfsQueryCompressedFileSize.c)
 *     NtfsOpenRootDirectory @ 0x1C018E134 (NtfsOpenRootDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C0231780 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FFF94 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v8; // r15
  __int64 v9; // rdi
  int v10; // ecx
  __int64 v11; // rcx
  _QWORD v12[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  v8 = 0;
  if ( !a3 )
  {
    v8 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            144,
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 168) + 8,
        1311187,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1311187LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311187LL);
    }
    a3 = v12[0];
  }
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  v10 = *(_DWORD *)(a2 + 496) & 4;
  if ( !v10 && *(_DWORD *)(v9 + 4) >= 4u )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1311218,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC001401F2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1311218LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311218LL);
  }
  *(_QWORD *)(a2 + 656) = *(unsigned int *)(v9 + 4);
  *(_BYTE *)(a2 + 708) = *(_BYTE *)(v9 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 648) = a4;
  }
  else if ( !v10 )
  {
    *(_DWORD *)(a2 + 648) = *(_DWORD *)v9;
  }
  if ( *(_DWORD *)(a2 + 648) == 48 && *(_DWORD *)(v9 + 4) != 1 )
  {
    NtfsPostVcbIsCorrupt(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168),
      0xA0014021ELL);
    *(_QWORD *)(a2 + 656) = 1LL;
  }
  v11 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v9 + 8) < *(_DWORD *)(v11 + 356) )
    *(_BYTE *)(a2 + 709) = 9;
  else
    *(_BYTE *)(a2 + 709) = *(_BYTE *)(v11 + 488);
  *(_DWORD *)(a2 + 704) = *(_DWORD *)(v9 + 8);
  if ( v8 )
    NtfsCleanupAttributeContext(v11, v12);
}
