/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@W7AGJPAPAUHSTRING__@@@Z @ 0x10162D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CReadOnlyRandomAccessStream::GetRuntimeClassName((CReadOnlyRandomAccessStream *)(a1 - 8), a2);
}
