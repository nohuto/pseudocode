/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@W7AGKXZ @ 0x699AD400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CTaskbandPin>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 8);
}
