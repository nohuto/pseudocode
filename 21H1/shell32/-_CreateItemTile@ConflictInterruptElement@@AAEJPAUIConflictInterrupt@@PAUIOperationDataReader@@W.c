/*
 * XREFs of ?_CreateItemTile@ConflictInterruptElement@@AAEJPAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAPAVConflictItemTile@@@Z @ 0x69B23754
 * Callers:
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OP.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AAEJW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@@Z @ 0x69B26A0B (-_InitializeItemTiles@ConflictInterruptElement@@AAEJW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAU.c)
 * Callees:
 *     ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE (-s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperat.c)
 */

int __thiscall ConflictInterruptElement::_CreateItemTile(char *this, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  int result; // eax
  int v7; // [esp+4h] [ebp-4h] BYREF

  *a6 = 0;
  result = ConflictItemTile::s_CreateInstance(a3, a4, a5, this + 132, this, this, &v7);
  if ( result >= 0 )
    *a6 = v7;
  return result;
}
