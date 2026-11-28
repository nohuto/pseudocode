/*
 * XREFs of ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@WDE@AGKXZ @ 0x699AD440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CStartMenuPin>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 52);
}
