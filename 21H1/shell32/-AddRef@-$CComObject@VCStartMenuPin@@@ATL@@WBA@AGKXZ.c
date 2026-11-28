/*
 * XREFs of ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ @ 0x699AD410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CStartMenuPin>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 16);
}
