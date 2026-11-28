/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10162DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CReadOnlyRandomAccessStream::GetRuntimeClassName((CReadOnlyRandomAccessStream *)(a1 - 12), a2);
}
