/*
 * XREFs of ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@WBM@AGKXZ @ 0x699AF640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CClientExtractIcon>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 28);
}
