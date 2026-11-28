/*
 * XREFs of LfsCleanupLeb @ 0x1C017E0E0
 * Callers:
 *     LfsTerminateLogQuery @ 0x1C017E008 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 * Callees:
 *     LfsFreeSpanningBuffer @ 0x1C0286C18 (LfsFreeSpanningBuffer.c)
 */

void __fastcall LfsCleanupLeb(__int64 a1, __int64 a2)
{
  void *v4; // rcx

  v4 = *(void **)(a2 + 16);
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( *(_BYTE *)(a2 + 80) )
      LfsFreeSpanningBuffer(a1);
  }
}
