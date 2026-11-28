/*
 * XREFs of TxfConvertTxfFileIdToMungedName @ 0x1C0107164
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C01B1560 (TxfEnumerateTxfDir.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C020B7D8 (NtfsWriteBadClusterHotFixEvent.c)
 *     TxfCreateBackupFileInternal @ 0x1C02578D0 (TxfCreateBackupFileInternal.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0260730 (TxfOpenFileCheckIdNoncached.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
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
