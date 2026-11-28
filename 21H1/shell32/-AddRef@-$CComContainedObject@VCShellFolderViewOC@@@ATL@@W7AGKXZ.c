/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B36D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComContainedObject<CShellFolderViewOC>::AddRef(a1 - 8);
}
