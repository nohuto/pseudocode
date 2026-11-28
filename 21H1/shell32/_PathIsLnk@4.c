/*
 * XREFs of _PathIsLnk@4 @ 0x698FAF25
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350 (-QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 *     ?ShouldAddLinkPage@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C49C18 (-ShouldAddLinkPage@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall PathIsLnk(LPCWSTR pszPath)
{
  const WCHAR *ExtensionW; // eax

  if ( !pszPath )
    return 0;
  ExtensionW = PathFindExtensionW(pszPath);
  return StrCmpICW(L".lnk", ExtensionW) == 0;
}
