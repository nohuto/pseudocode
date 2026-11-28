/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x698A4920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  int result; // eax

  result = 5;
  qmemcpy(&g_rgSyncStatusPropKeys, PKEY_Sync_ItemState, 0x14u);
  qmemcpy(&unk_69D448A4, PKEY_Sync_ItemStatusText, 0x14u);
  qmemcpy(&unk_69D448B8, PKEY_Sync_ItemStatusDescription, 0x14u);
  qmemcpy(&unk_69D448CC, PKEY_Sync_ItemStatusAction, 0x14u);
  qmemcpy(&unk_69D448E0, PKEY_Sync_GlobalActivityMessage, 0x14u);
  qmemcpy(&unk_69D448F4, PKEY_Sync_LastSyncedMessage, 0x14u);
  return result;
}
