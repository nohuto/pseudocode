/*
 * XREFs of ?GetWindow@CShellFolderViewOC@@UAGJPAPAUHWND__@@@Z @ 0x69C80140
 * Callers:
 *     ?GetWindow@CShellFolderViewOC@@W3AGJPAPAUHWND__@@@Z @ 0x699B3840 (-GetWindow@CShellFolderViewOC@@W3AGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CShellFolderViewOC::GetWindow(int this, _DWORD *a2)
{
  return ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::GetWindow(this, a2);
}
