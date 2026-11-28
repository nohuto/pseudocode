/*
 * XREFs of ?SetSite@CFolder@@UAGJPAUIUnknown@@@Z @ 0x69977420
 * Callers:
 *     ??1CShellFolderView@@EAE@XZ @ 0x698F512D (--1CShellFolderView@@EAE@XZ.c)
 *     ?SetSite@CShellFolderView@@UAGJPAUIUnknown@@@Z @ 0x6996CD50 (-SetSite@CShellFolderView@@UAGJPAUIUnknown@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CFolder::SetSite(IUnknown **this, IUnknown *punkSite)
{
  IUnknown_SetSite(this[7], punkSite);
  IUnknown_Set(this + 1, punkSite);
  return 0;
}
