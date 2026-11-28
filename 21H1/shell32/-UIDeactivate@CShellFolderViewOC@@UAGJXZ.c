/*
 * XREFs of ?UIDeactivate@CShellFolderViewOC@@UAGJXZ @ 0x69C82290
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QAEJXZ @ 0x69C80348 (-IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QAEJXZ.c)
 */

int __stdcall CShellFolderViewOC::UIDeactivate(CShellFolderViewOC *this)
{
  return ATL::CComControlBase::IOleInPlaceObject_UIDeactivate((CShellFolderViewOC *)((char *)this - 124));
}
