/*
 * XREFs of ?QueryInterface@CReadOnlyRandomAccessStream@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10162EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CReadOnlyRandomAccessStream::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CReadOnlyRandomAccessStream::QueryInterface((CReadOnlyRandomAccessStream *)(a1 - 16), a2, a3);
}
