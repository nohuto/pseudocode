/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IAEJIJ@Z @ 0x69969FA8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _CanDoNewFolderInFolderFromSite@4 @ 0x698E6522 (_CanDoNewFolderInFolderFromSite@4.c)
 *     ?_SaveState@CDesktopBrowser@@IAEXXZ @ 0x69910A2F (-_SaveState@CDesktopBrowser@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 */

int __thiscall CDesktopBrowser::_OnCommand(HWND *this, WPARAM wParam)
{
  struct IShellItem *v4; // esi
  HWND v5; // [esp-1Ch] [ebp-34h]
  LPARAM v6; // [esp+0h] [ebp-18h] BYREF
  int v7; // [esp+8h] [ebp-10h]
  int v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    if ( this[30] )
      SendMessageW(this[30], 0x111u, wParam, v6);
    return 0;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(this[30], 0x556u, 0LL, v6);
    return 0;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState((CDesktopBrowser *)this);
        HIDWORD(v6) = 3;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v5 = this[20];
        v8 = 8196;
        IUnknown_Exec(v5, 0, 22, 2, (char *)&v6 + 4, 0);
      }
      return 0;
    }
    goto LABEL_12;
  }
  v4 = this != 0 ? (struct IShellItem *)(this + 2) : 0;
  if ( CanDoNewFolderInFolderFromSite(v4) )
    SHInvokeCommandOnSelection(v4, 0, 4, "NewFolder");
  return 0;
}
