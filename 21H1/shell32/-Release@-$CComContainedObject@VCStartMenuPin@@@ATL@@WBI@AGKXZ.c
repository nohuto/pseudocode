/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AGKXZ @ 0x699AD630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CStartMenuPin>::Release(int a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::Release(a1 - 24);
}
