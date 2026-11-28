/*
 * XREFs of TxfConvertTxfFileIdToMungedName @ 0x1C013F5F8
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01BBD04 (TxfEnumerateTxfDir.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020F388 (NtfsWriteBadClusterHotFixEvent.c)
 *     TxfCreateBackupFileInternal @ 0x1C025C710 (TxfCreateBackupFileInternal.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02655B0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfConvertTxfFileIdToMungedName(__int64 *a1, __int64 a2)
{
  _WORD *v2; // rbx
  unsigned int v4; // edx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r11
  __int64 v8; // rcx

  v2 = (_WORD *)(a2 + 32);
  v4 = 0;
  do
  {
    if ( v4 )
      v5 = *a1 >> 32;
    else
      LODWORD(v5) = *(_DWORD *)a1;
    v6 = v4;
    if ( v4 < v4 + 8 )
    {
      v7 = 8LL;
      v6 = v4 + 8;
      do
      {
        v8 = v5 & 0xF;
        LODWORD(v5) = (unsigned int)v5 >> 4;
        *--v2 = HexTable[v8];
        --v7;
      }
      while ( v7 );
    }
    v4 = v6;
  }
  while ( v6 < 0x10 );
  return 16;
}
