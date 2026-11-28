/*
 * XREFs of ?SetClientSite@CShellFolderViewOC@@UAGJPAUIOleClientSite@@@Z @ 0x69C81F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderViewOC::SetClientSite(CShellFolderViewOC *this, struct IOleClientSite *a2)
{
  return ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite((int)this, a2);
}
