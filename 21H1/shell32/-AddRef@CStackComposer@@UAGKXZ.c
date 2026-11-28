/*
 * XREFs of ?AddRef@CStackComposer@@UAGKXZ @ 0x69973EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CStackComposer::AddRef(CStackComposer *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 22);
}
