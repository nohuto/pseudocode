/*
 * XREFs of ?QueryInterface@CExtractConstIcon@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtractConstIcon::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CExtractConstIcon::QueryInterface((CExtractConstIcon *)(a1 - 16), a2, a3);
}
