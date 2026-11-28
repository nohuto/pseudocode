/*
 * XREFs of ?Release@CRefCountedCriticalSection@@W3AGKXZ @ 0x699ABAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedCriticalSection::Release(int a1)
{
  return CRefCountedCriticalSection::Release((CRefCountedCriticalSection *)(a1 - 4));
}
