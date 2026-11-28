/*
 * XREFs of ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJH@Z @ 0x69C810E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QAEJXZ @ 0x69C80348 (-IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QAEJXZ.c)
 */

int __stdcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::OnDocWindowActivate(int a1, int a2)
{
  if ( !a2 )
    ATL::CComControlBase::IOleInPlaceObject_UIDeactivate((ATL::CComControlBase *)(a1 != 0 ? a1 - 152 + 32 : 32));
  return 0;
}
