/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W7AGKXZ @ 0x699B3780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComObject<CShellFolderViewOC>::AddRef(a1 - 8);
}
