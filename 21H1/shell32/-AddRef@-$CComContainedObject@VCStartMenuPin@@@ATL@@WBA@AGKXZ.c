/*
 * XREFs of ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ @ 0x699AD3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ATL::CComContainedObject<CStartMenuPin>::AddRef(int a1)
{
  return ATL::CComContainedObject<CStartMenuPin>::AddRef(a1 - 16);
}
