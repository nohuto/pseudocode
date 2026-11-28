/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x10162DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CReadOnlyRandomAccessStream::GetRuntimeClassName((CReadOnlyRandomAccessStream *)(a1 - 16), a2);
}
