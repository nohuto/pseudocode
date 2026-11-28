/*
 * XREFs of ?QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB52C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 *     ?_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BB6033 (-_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z.c)
 */

int __thiscall CFolderMenu::QueryContextMenu(
        void *ecx0,
        CFolderMenu *this,
        HMENU a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int Selection; // eax
  int v8; // ecx
  int result; // eax
  unsigned int v10; // [esp+Ch] [ebp-1Ch] BYREF
  struct IShellItemArray *v11; // [esp+10h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_SubCommandMenu_Enumerate_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v11 = 0;
  v10 = a5;
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 13) = a5;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)((char *)this - 8), &v11);
  if ( Selection >= 0 || Selection == -2147023728 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      CFolderMenu::_ComposeMenuFromCommandFolder(
        (CFolderMenu *)((char *)this - 8),
        *((struct IShellFolder **)this + 6),
        v11,
        a3,
        a4,
        a6,
        a5,
        &v10,
        *((_DWORD *)this + 11));
    }
    else if ( *((_DWORD *)this + 18) )
    {
      CFolderMenu::_ComposeMenuFromEnumCommand(
        (CFolderMenu *)((char *)this - 8),
        *((struct IEnumExplorerCommand **)this + 18),
        v11,
        a3,
        a4,
        a6,
        a5,
        &v10);
    }
  }
  SafeRelease<IFolderFilter>((int *)&v11);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)Shell32_SubCommandMenu_Enumerate_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  result = v10 - a5;
  *((_DWORD *)this + 14) = v10 - a5;
  return result;
}
