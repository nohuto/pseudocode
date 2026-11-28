/*
 * XREFs of ?_DoesUserHaveAccessToFolder@CNewMenu@@AAEJK@Z @ 0x69C7A811
 * Callers:
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AAEHPBG@Z @ 0x69C7A89C (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AAEHPBG@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCheckPathPermissions@@YGJPBGHKPAK@Z @ 0x69C78D42 (-SHCheckPathPermissions@@YGJPBGHKPAK@Z.c)
 */

HRESULT __thiscall CNewMenu::_DoesUserHaveAccessToFolder(const ITEMIDLIST **this, unsigned __int16 *a2)
{
  HRESULT v2; // esi
  int DriveNumberW; // eax
  unsigned int v5; // [esp+0h] [ebp-224h]
  unsigned int v6; // [esp+0h] [ebp-224h]
  int v7; // [esp+4h] [ebp-220h] BYREF
  WCHAR pszPath[260]; // [esp+8h] [ebp-21Ch] BYREF
  WCHAR pszRoot[8]; // [esp+210h] [ebp-14h] BYREF

  v2 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, this[10], pszPath, 0x104u, 0, v5, (unsigned int *)v7);
  if ( v2 >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      PathBuildRootW(pszRoot, DriveNumberW);
      if ( GetDriveTypeW(pszRoot) == 3 )
        return SHCheckPathPermissions(pszPath, a2, (unsigned int *)&v7, v6, (unsigned int *)v7);
    }
  }
  return v2;
}
