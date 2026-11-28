/*
 * XREFs of ?PathFindExtensionW@@YAPEAGPEAG@Z @ 0x1801E7DF0
 * Callers:
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800EC00C (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  return __imp_PathFindExtensionW(pszPath);
}
