/*
 * XREFs of ?_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z @ 0x6995C46D
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z @ 0x69933ABB (-_UnduplicateVerbs@CDefFolderMenu@@AAEXPAUHMENU__@@HH@Z.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z @ 0x69A781CA (-_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CDefFolderMenu::_GetMenuVerb(
        CDefFolderMenu *this,
        HMENU hmenu,
        int a3,
        int a4,
        UINT item,
        unsigned __int16 *pwszDst,
        unsigned int a7)
{
  size_t v8; // [esp-4h] [ebp-44h]
  unsigned __int16 *v9; // [esp+0h] [ebp-40h]
  int v10; // [esp+4h] [ebp-3Ch]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-34h] BYREF

  LODWORD(v8) = 44;
  *pwszDst = 0;
  mii.cbSize = 48;
  memset(&mii.fMask, 0, v8);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hmenu, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return -2147467259;
  if ( (mii.fType & 0x800) != 0 )
    return 1;
  return ContextMenu_GetCommandStringVerb(pwszDst, 0x40u, v9, v10);
}
