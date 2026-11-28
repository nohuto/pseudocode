/*
 * XREFs of ?s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z @ 0x69C3C1AA
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38325 (-CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z @ 0x69C3B5D4 (-_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F (-_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 */

int __thiscall CBackupLocationManager::s_ShouldCreateNewFile(WCHAR *this)
{
  int v2; // esi

  v2 = 0;
  if ( PathFileExistsW(this) && !PathYetAnotherMakeUniqueName(this, this, 0, 0) )
    return -2147467259;
  return v2;
}
