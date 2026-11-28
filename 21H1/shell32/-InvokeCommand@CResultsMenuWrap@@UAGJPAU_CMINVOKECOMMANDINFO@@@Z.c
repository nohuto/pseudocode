/*
 * XREFs of ?InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB33C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 *     ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198 (-GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69BB3390 (-SetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

int __stdcall CResultsMenuWrap::InvokeCommand(CResultsMenuWrap *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned __int16 *v3; // [esp+0h] [ebp-8Ch]
  unsigned int v4; // [esp+4h] [ebp-88h]
  struct IContextMenu pszStr1[32]; // [esp+8h] [ebp-84h] BYREF

  if ( GetVerbFromInvokeCommandInfo(
         (int)a2,
         *((wchar_t **)this + 10),
         pszStr1,
         (struct _CMINVOKECOMMANDINFO *)0x40,
         v3,
         v4) < 0
    || StrCmpICW((LPCWSTR)pszStr1, L"link") )
  {
    return CContextMenuForwarder::SetMenuRestrictions(this, (enum DEFAULT_FOLDER_MENU_RESTRICTIONS)a2);
  }
  else
  {
    return SHCreateLinksEx(a2->hwnd, 0, 0, *((CIDLDataObj **)this + 17), 7u, 0, 0);
  }
}
