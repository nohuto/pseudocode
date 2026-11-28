/*
 * XREFs of ?AddRef@CRefThread@@UAGKXZ @ 0x100D2680
 * Callers:
 *     ?AddRef@CDuiRefThread@@WBA@AGKXZ @ 0x101611B0 (-AddRef@CDuiRefThread@@WBA@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefThread::AddRef(volatile signed __int32 **this)
{
  return _InterlockedIncrement(this[1]);
}
