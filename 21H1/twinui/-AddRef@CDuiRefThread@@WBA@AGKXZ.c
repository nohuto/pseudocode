/*
 * XREFs of ?AddRef@CDuiRefThread@@WBA@AGKXZ @ 0x101611B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CDuiRefThread::AddRef(int a1)
{
  return CRefThread::AddRef((volatile signed __int32 **)(a1 - 16));
}
