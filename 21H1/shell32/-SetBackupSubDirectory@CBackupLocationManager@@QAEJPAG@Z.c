/*
 * XREFs of ?SetBackupSubDirectory@CBackupLocationManager@@QAEJPAG@Z @ 0x69C3AAFF
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69C3B9F7 (-_GetBackupShortcutToDelete@CPinList@@AAEXPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CBackupLocationManager::SetBackupSubDirectory(LPWSTR *ppwsz, LPCWSTR psz)
{
  return SHStrDupW(psz, ppwsz);
}
