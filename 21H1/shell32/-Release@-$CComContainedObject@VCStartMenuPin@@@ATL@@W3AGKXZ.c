/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W3AGKXZ @ 0x699AD5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CStartMenuPin>::Release(int a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::Release(a1 - 4);
}
