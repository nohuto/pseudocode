/*
 * XREFs of ?CallBack@CCommandFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BBD8D0
 * Callers:
 *     <none>
 * Callees:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 *     ?_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z @ 0x69BBED85 (-_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z.c)
 */

int __stdcall CCommandFolder::CallBack(
        CCommandFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v7; // esi

  if ( a5 == 1 )
  {
    v7 = 0;
    CDefFolderMenu_MergeMenu(g_hinst, 392, 0, a7);
  }
  else if ( a5 == 2 )
  {
    if ( a6 == 16 )
      CCommandFolder::_InvokeItem((CCommandFolder *)((char *)this - 8), a4);
    return 1;
  }
  else
  {
    return -2147467263;
  }
  return v7;
}
