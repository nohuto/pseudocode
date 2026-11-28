/*
 * XREFs of ?QueryInterface@CCDBurn@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699A8BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurn::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCDBurn::QueryInterface((CCDBurn *)(a1 - 32), a2, a3);
}
