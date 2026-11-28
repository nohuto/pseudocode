/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBE@AGKXZ @ 0x699B36F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(int a1)
{
  return ATL::CComContainedObject<CShellFolderViewOC>::AddRef(a1 - 20);
}
