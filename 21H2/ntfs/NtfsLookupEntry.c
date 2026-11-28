/*
 * XREFs of NtfsLookupEntry @ 0x1C013BE64
 * Callers:
 *     TxfShortNameConflict @ 0x1C005E2B0 (TxfShortNameConflict.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsFindIndexEntry @ 0x1C00E3000 (NtfsFindIndexEntry.c)
 */

char __fastcall NtfsLookupEntry(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 *a4,
        PVOID *a5,
        _WORD *a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  unsigned int v12; // edi
  unsigned int v15; // ebx

  v12 = *a4 + 66;
  if ( v12 <= (unsigned __int16)*a6 )
  {
LABEL_8:
    *(_QWORD *)*a5 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *((_BYTE *)*a5 + 64) = *a4 >> 1;
    *((_BYTE *)*a5 + 65) = 0;
    memmove((char *)*a5 + 66, *((const void **)a4 + 1), *a4);
    return NtfsFindIndexEntry(a1, a2, (int)*a5, a3, a7, a9, a8, a10);
  }
  v15 = 0xFFFF;
  if ( v12 <= 0xFFFF )
  {
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 0);
      *a5 = 0LL;
    }
    if ( 2 * v12 < 0xFFFF )
      v15 = 2 * v12;
    *a5 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4146744Eu);
    *a6 = v15;
    goto LABEL_8;
  }
  return 0;
}
