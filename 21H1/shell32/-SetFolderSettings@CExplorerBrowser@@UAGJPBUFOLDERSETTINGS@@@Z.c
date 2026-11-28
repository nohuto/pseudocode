/*
 * XREFs of ?SetFolderSettings@CExplorerBrowser@@UAGJPBUFOLDERSETTINGS@@@Z @ 0x69AB0F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyFolderSettings@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x69AB106C (-_ApplyFolderSettings@CExplorerBrowser@@AAEJPAUIShellView@@@Z.c)
 */

int __stdcall CExplorerBrowser::SetFolderSettings(CExplorerBrowser *this, const struct FOLDERSETTINGS *a2)
{
  int result; // eax
  struct IShellView *v3; // [esp-4h] [ebp-4h]

  result = -2147024809;
  if ( a2 )
  {
    v3 = (struct IShellView *)*((_DWORD *)this + 34);
    *(struct FOLDERSETTINGS *)((char *)this + 316) = *a2;
    *((_DWORD *)this + 82) = 1;
    return CExplorerBrowser::_ApplyFolderSettings((CExplorerBrowser *)((char *)this - 16), v3);
  }
  return result;
}
