/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@W7AGKXZ @ 0x10162F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReadOnlyRandomAccessStream::Release(int a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 8));
}
