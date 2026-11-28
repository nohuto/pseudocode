/*
 * XREFs of ?AddRef@CMultipleValues@@UAGKXZ @ 0x100D1CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CMultipleValues::AddRef(CMultipleValues *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 1);
}
