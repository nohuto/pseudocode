/*
 * XREFs of ?InvokeCommand@CContextMenuRenameVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB6450
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198 (-GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z.c)
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69BB3390 (-SetMenuRestrictions@CContextMenuForwarder@@UAGJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z.c)
 */

int __stdcall CContextMenuRenameVerb::InvokeCommand(CContextMenuRenameVerb *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // eax
  LPCSTR lpVerb; // ecx
  unsigned __int16 *v5; // [esp+0h] [ebp-ACh]
  unsigned int v6; // [esp+4h] [ebp-A8h]
  struct IContextMenu pszStr1[40]; // [esp+8h] [ebp-A4h] BYREF

  v2 = *((_DWORD *)this + 21);
  if ( v2 )
  {
    lpVerb = a2->lpVerb;
    if ( ((unsigned int)lpVerb & 0xFFFF0000) != 0 )
    {
      GetVerbFromInvokeCommandInfo((int)a2, (wchar_t *)this, pszStr1, (struct _CMINVOKECOMMANDINFO *)0x50, v5, v6);
      if ( !StrCmpICW((LPCWSTR)pszStr1, *((LPCWSTR *)this + 18)) )
      {
        v2 = *((_DWORD *)this + 21);
LABEL_6:
        a2->fMask |= v2;
      }
    }
    else if ( *((LPCSTR *)this + 17) == lpVerb )
    {
      goto LABEL_6;
    }
  }
  return CContextMenuForwarder::SetMenuRestrictions(this, (enum DEFAULT_FOLDER_MENU_RESTRICTIONS)a2);
}
