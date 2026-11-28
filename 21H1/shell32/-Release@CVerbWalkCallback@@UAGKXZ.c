/*
 * XREFs of ?Release@CVerbWalkCallback@@UAGKXZ @ 0x69970480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CVerbWalkCallback::Release(CVerbWalkCallback *this)
{
  return _InterlockedDecrement((volatile signed __int32 *)this + 1);
}
