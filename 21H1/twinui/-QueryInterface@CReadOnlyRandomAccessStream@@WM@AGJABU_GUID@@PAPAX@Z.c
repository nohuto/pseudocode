/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10162EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CReadOnlyRandomAccessStream::QueryInterface((CReadOnlyRandomAccessStream *)(a1 - 12), a2, a3);
}
