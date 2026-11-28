/*
 * XREFs of ?Release@?$CComObject@VCStartMenuPin@@@ATL@@W3AGKXZ @ 0x699AD660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall ATL::CComObject<CStartMenuPin>::Release(int a1)
{
  return ATL::CComObject<CTaskbandPin>::Release(a1 - 4);
}
