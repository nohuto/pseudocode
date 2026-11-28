/*
 * XREFs of ?get_ViewOptions@CShellFolderView@@UAGJPAJ@Z @ 0x69CC6DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewOptionsForDispatch@@YGKXZ @ 0x69CC622D (-GetViewOptionsForDispatch@@YGKXZ.c)
 */

int __stdcall CShellFolderView::get_ViewOptions(CShellFolderView *this, int *a2)
{
  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  if ( !a2 )
    return -2147024809;
  *a2 = GetViewOptionsForDispatch();
  return 0;
}
