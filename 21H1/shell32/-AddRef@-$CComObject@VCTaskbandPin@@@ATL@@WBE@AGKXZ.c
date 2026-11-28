/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ @ 0x699AD420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComObject<CTaskbandPin>::AddRef(int a1)
{
  return ATL::CComObject<CStartMenuPin>::AddRef(a1 - 20);
}
