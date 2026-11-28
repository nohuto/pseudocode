/*
 * XREFs of ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W3AGKXZ @ 0x699AD380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CTaskbandPin>::AddRef(int a1)
{
  return ATL::CComContainedObject<CStartMenuPin>::AddRef(a1 - 4);
}
