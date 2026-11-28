/*
 * XREFs of ?GetClientSite@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIOleClientSite@@@Z @ 0x69C7F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleObject_GetClientSite@CComControlBase@ATL@@QAEJPAPAUIOleClientSite@@@Z @ 0x69C8055A (-IOleObject_GetClientSite@CComControlBase@ATL@@QAEJPAPAUIOleClientSite@@@Z.c)
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetClientSite(int a1, struct IOleClientSite **a2)
{
  return ATL::CComControlBase::IOleObject_GetClientSite((ATL::CComControlBase *)(a1 != 0 ? a1 - 148 + 32 : 32), a2);
}
