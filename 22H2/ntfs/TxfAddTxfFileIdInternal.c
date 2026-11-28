/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C017A8A4
 * Callers:
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C017A7EC (TxfAddTxfFileId.c)
 *     TxfRedoAddTxfFileId @ 0x1C0260CFC (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C026F3D4 (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A99C (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfAddTxfFileIdInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int16 v8; // bp
  int v11; // r8d
  int v12; // r9d

  v8 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 304) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 312), a2, a7, 0, 1, a6);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v11, v12);
  while ( *(_WORD *)(a2 + 32) > v8 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
