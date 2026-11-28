/*
 * XREFs of ?_GetCmdID@CNewMenu@@AAEIHPBUNEWOBJECTINFO@@@Z @ 0x69C7AB42
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CNewMenu::_GetCmdID(CNewMenu *this, int a2, const WCHAR *a3)
{
  if ( !StrCmpICW(a3 + 1504, L"Folder") )
    return 1;
  if ( StrCmpICW(a3 + 1504, L".lnk") )
    return a2 + 3;
  return 2;
}
