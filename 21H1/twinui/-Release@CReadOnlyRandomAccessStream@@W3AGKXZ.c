/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@W3AGKXZ @ 0x10162F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReadOnlyRandomAccessStream::Release(int a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 4));
}
