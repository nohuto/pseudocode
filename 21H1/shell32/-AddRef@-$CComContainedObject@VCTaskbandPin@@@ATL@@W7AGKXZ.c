/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7AGKXZ @ 0x699AD390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CTaskbandPin>::AddRef(int a1)
{
  return ATL::CComContainedObject<CStartMenuPin>::AddRef(a1 - 8);
}
