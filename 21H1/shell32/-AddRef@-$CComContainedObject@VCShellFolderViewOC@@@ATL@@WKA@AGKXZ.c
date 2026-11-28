/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WKA@AGKXZ @ 0x699B3760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComContainedObject<CShellFolderViewOC>::AddRef(a1 - 160);
}
