/*
 * XREFs of ?AddRef@?$CRefCountedObject@VCCallerInformation@@@@UAGKXZ @ 0x100D29C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<CCallerInformation>::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
}
