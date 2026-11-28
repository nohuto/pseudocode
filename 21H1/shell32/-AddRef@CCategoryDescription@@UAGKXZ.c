/*
 * XREFs of ?AddRef@CCategoryDescription@@UAGKXZ @ 0x69970080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCategoryDescription::AddRef(CCategoryDescription *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 15);
}
