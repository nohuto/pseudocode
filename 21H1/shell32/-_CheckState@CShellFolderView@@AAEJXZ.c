/*
 * XREFs of ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB
 * Callers:
 *     ?FilterView@CShellFolderView@@UAGJPAG@Z @ 0x69CC60C0 (-FilterView@CShellFolderView@@UAGJPAG@Z.c)
 *     ?get_FolderFlags@CShellFolderView@@UAGJPAK@Z @ 0x69CC6860 (-get_FolderFlags@CShellFolderView@@UAGJPAK@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC68F0 (-get_GroupBy@CShellFolderView@@UAGJPAPAG@Z.c)
 *     ?get_IconSize@CShellFolderView@@UAGJPAH@Z @ 0x69CC69F0 (-get_IconSize@CShellFolderView@@UAGJPAH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC6BA0 (-get_SortColumns@CShellFolderView@@UAGJPAPAG@Z.c)
 *     ?put_FolderFlags@CShellFolderView@@UAGJK@Z @ 0x69CC6EA0 (-put_FolderFlags@CShellFolderView@@UAGJK@Z.c)
 *     ?put_GroupBy@CShellFolderView@@UAGJPAG@Z @ 0x69CC6F30 (-put_GroupBy@CShellFolderView@@UAGJPAG@Z.c)
 *     ?put_IconSize@CShellFolderView@@UAGJH@Z @ 0x69CC7020 (-put_IconSize@CShellFolderView@@UAGJH@Z.c)
 *     ?put_SortColumns@CShellFolderView@@UAGJPAG@Z @ 0x69CC70D0 (-put_SortColumns@CShellFolderView@@UAGJPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellFolderView::_CheckState(CShellFolderView *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  if ( !*((_DWORD *)this + 15) )
    return -2147418113;
  return result;
}
