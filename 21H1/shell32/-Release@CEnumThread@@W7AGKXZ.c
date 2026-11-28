/*
 * XREFs of ?Release@CEnumThread@@W7AGKXZ @ 0x699AAA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CEnumThread::Release(int a1)
{
  return CEnumThread::Release((CEnumThread *)(a1 - 8));
}
