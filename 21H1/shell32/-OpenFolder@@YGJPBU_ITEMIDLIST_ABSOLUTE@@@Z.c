/*
 * XREFs of ?OpenFolder@@YGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C65886
 * Callers:
 *     ?BrowseItem@CDesktopBrowser@@UAGJPAUIShellItem@@I@Z @ 0x69C65600 (-BrowseItem@CDesktopBrowser@@UAGJPAUIShellItem@@I@Z.c)
 *     ?BrowseObject@CDesktopBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69C65660 (-BrowseObject@CDesktopBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall OpenFolder(ITEMIDLIST *this)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  size_t v6; // [esp-4h] [ebp-50h]
  unsigned int v7; // [esp+0h] [ebp-4Ch]
  unsigned int *v8; // [esp+4h] [ebp-48h]
  struct IBindCtx v9; // [esp+8h] [ebp-44h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-40h] BYREF

  v2 = 0;
  v9.__vftable = 0;
  _GetAttributesFromFolderAndIDList(this, 0, (struct IShellFolder *)this, (IShellFolder *)0x20000000, &v9, v7, v8);
  if ( v9.__vftable )
  {
    LODWORD(v6) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v6);
    pExecInfo.fMask = 1036;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = this;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        return -2147467259;
    }
  }
  else
  {
    return -2147418113;
  }
  return v2;
}
