/*
 * XREFs of ?s_CopyLocalizedName@CBackupLocationManager@@CGJPBG0@Z @ 0x69C3BE5A
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z @ 0x69C3B5D4 (-_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B85F (-_DuplicateShortcut@CBackupLocationManager@@ABEJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetLocalizedName@16 @ 0x69A74EA0 (_SHGetLocalizedName@16.c)
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 */

int __fastcall CBackupLocationManager::s_CopyLocalizedName(const WCHAR *a1, const WCHAR *a2)
{
  int result; // eax
  int pidsRes; // [esp+4h] [ebp-210h] BYREF
  WCHAR pszResModule[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = SHGetLocalizedName(a1, pszResModule, 0x104u, &pidsRes);
  if ( result >= 0 )
    return SHSetLocalizedName(a2, pszResModule, pidsRes);
  return result;
}
