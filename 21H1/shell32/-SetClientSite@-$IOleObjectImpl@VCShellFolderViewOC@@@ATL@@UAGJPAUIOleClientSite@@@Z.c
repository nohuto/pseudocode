/*
 * XREFs of ?SetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUIOleClientSite@@@Z @ 0x69C81EF2
 * Callers:
 *     ?SetClientSite@CShellFolderViewOC@@UAGJPAUIOleClientSite@@@Z @ 0x69C81F20 (-SetClientSite@CShellFolderViewOC@@UAGJPAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?IOleObject_SetClientSite@CComControlBase@ATL@@QAEJPAUIOleClientSite@@@Z @ 0x69C80598 (-IOleObject_SetClientSite@CComControlBase@ATL@@QAEJPAUIOleClientSite@@@Z.c)
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetClientSite(int a1, struct IOleClientSite *a2)
{
  return ATL::CComControlBase::IOleObject_SetClientSite((ATL::CComControlBase *)(a1 != 0 ? a1 - 148 + 32 : 32), a2);
}
