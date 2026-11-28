/*
 * XREFs of ?InPlaceDeactivate@CShellFolderViewOC@@UAGJXZ @ 0x69C80A00
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_InPlaceDeactivate@CComControlBase@ATL@@QAEJXZ @ 0x69C801E0 (-IOleInPlaceObject_InPlaceDeactivate@CComControlBase@ATL@@QAEJXZ.c)
 */

int __stdcall CShellFolderViewOC::InPlaceDeactivate(HWND **this)
{
  return ATL::CComControlBase::IOleInPlaceObject_InPlaceDeactivate(this - 31);
}
