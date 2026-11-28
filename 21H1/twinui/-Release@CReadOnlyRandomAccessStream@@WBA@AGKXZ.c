/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@WBA@AGKXZ @ 0x10162F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReadOnlyRandomAccessStream::Release(int a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 16));
}
