/*
 * XREFs of ?QueryInterface@CCDBurn@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurn::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCDBurn::QueryInterface((CCDBurn *)(a1 - 20), a2, a3);
}
