/*
 * XREFs of ?SetSite@CShellFolderView@@UAGJPAUIUnknown@@@Z @ 0x6996CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CFolder@@UAGJPAUIUnknown@@@Z @ 0x69977420 (-SetSite@CFolder@@UAGJPAUIUnknown@@@Z.c)
 */

int __stdcall CShellFolderView::SetSite(CShellFolderView *this, IUnknown *punk)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 9);
  if ( v2 )
    CFolder::SetSite((CFolder *)(v2 + 40), punk);
  IUnknown_Set((IUnknown **)this + 1, punk);
  return 0;
}
