/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x180002D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_180701BB0 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_180701BC4 = 26;
  xmmword_180701BB4 = PKEY_Sync_ItemStatusText;
  dword_180701BD8 = 27;
  dword_180701BEC = 28;
  xmmword_180701BC8 = PKEY_Sync_ItemStatusDescription;
  dword_180701C00 = 29;
  result = 30LL;
  dword_180701C14 = 30;
  xmmword_180701BDC = PKEY_Sync_ItemStatusAction;
  xmmword_180701BF0 = PKEY_Sync_GlobalActivityMessage;
  xmmword_180701C04 = PKEY_Sync_LastSyncedMessage;
  return result;
}
