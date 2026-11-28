/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W3AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B3830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(int a1, int a2)
{
  return ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(a1 - 4, a2);
}
