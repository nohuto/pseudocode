/*
 * XREFs of ?GetClassID@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAU_GUID@@@Z @ 0x699B3820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetClassID(int a1, int a2)
{
  return ATL::IOleObjectImpl<CShellFolderViewOC>::GetUserClassID(a1 - 4, a2);
}
