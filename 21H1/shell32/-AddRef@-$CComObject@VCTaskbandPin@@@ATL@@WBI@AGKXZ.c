/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@AGKXZ @ 0x699AD430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CTaskbandPin>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 24);
}
