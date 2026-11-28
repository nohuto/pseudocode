/*
 * XREFs of ?_InitializeLocations@CManageLibraryDialog@@AAEJXZ @ 0x69BFCF43
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QAEJABU_GUID@@PAPAX@Z @ 0x69BFC6E0 (-GetExplorerBrowser@CExplorerBrowserHost@@QAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CManageLibraryDialog::_InitializeLocations(CManageLibraryDialog *this)
{
  int result; // eax

  result = CExplorerBrowserHost::GetExplorerBrowser(
             *((CExplorerBrowserHost **)this + 135),
             &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             (void **)this + 119);
  if ( result >= 0 )
    return CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 164));
  return result;
}
