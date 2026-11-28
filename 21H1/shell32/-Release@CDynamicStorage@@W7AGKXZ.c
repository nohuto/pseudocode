/*
 * XREFs of ?Release@CDynamicStorage@@W7AGKXZ @ 0x699AEFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDynamicStorage::Release(int a1)
{
  return CDynamicStorage::Release((CDynamicStorage *)(a1 - 8));
}
