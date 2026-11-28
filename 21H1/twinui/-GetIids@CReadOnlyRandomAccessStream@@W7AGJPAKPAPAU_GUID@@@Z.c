/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@W7AGJPAKPAPAU_GUID@@@Z @ 0x10162D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CReadOnlyRandomAccessStream::GetIids((CReadOnlyRandomAccessStream *)(a1 - 8), a2, a3);
}
