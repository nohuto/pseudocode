/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@WM@AGKXZ @ 0x10162F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CReadOnlyRandomAccessStream::Release(int a1)
{
  return CReadOnlyRandomAccessStream::Release((CReadOnlyRandomAccessStream *)(a1 - 12));
}
