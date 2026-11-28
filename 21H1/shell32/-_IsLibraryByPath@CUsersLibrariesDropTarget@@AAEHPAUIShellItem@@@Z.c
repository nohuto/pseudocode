/*
 * XREFs of ?_IsLibraryByPath@CUsersLibrariesDropTarget@@AAEHPAUIShellItem@@@Z @ 0x69AEF4B5
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF060 (-DragEnter@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x69AAF761 (-GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z.c)
 */

BOOL __thiscall CUsersLibrariesDropTarget::_IsLibraryByPath(unsigned __int16 **this, struct IShellItem *a2)
{
  BOOL v2; // esi
  const WCHAR *ExtensionW; // eax
  enum _SIGDN v5; // [esp+0h] [ebp-Ch]
  LPCWSTR pszPath; // [esp+4h] [ebp-8h] BYREF

  v2 = 0;
  if ( GetIdentityItemName(-2147123200, a2, (struct IShellItem *)&pszPath, v5, (unsigned __int16 **)pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( ExtensionW )
      v2 = StrCmpICW(ExtensionW, L".library-ms") == 0;
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
