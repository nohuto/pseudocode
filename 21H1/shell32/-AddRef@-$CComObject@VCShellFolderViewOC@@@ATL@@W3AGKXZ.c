/*
 * XREFs of ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@W3AGKXZ @ 0x699B3770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComObject<CShellFolderViewOC>::AddRef(a1 - 4);
}
