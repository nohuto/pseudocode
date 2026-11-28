/*
 * XREFs of ?s_FreeMenuItemData@CFolderMenu@@CGHPAUFOLDERMENUITEMDATA@@PAX@Z @ 0x69BB6890
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

int __stdcall CFolderMenu::s_FreeMenuItemData(void *p, void *pData)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)p + 3);
  DeleteObject(*((HGDIOBJ *)p + 4));
  CoTaskMemFree(*((LPVOID *)p + 6));
  CoTaskMemFree(*((LPVOID *)p + 7));
  LocalFree(p);
  return 1;
}
