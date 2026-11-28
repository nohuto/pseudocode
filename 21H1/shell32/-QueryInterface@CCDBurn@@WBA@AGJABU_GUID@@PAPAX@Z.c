/*
 * XREFs of ?QueryInterface@CCDBurn@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurn::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCDBurn::QueryInterface((CCDBurn *)(a1 - 16), a2, a3);
}
