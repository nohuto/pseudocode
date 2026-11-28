/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WM@AGKXZ @ 0x699AD650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CStartMenuPin>::Release(int a1)
{
  return ATL::CComContainedObject<CTaskbandPin>::Release(a1 - 12);
}
