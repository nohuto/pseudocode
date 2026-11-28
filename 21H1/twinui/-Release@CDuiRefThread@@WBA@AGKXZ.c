/*
 * XREFs of ?Release@CDuiRefThread@@WBA@AGKXZ @ 0x10161200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDuiRefThread::Release(int a1)
{
  return CDuiRefThread::Release((CDuiRefThread *)(a1 - 16));
}
