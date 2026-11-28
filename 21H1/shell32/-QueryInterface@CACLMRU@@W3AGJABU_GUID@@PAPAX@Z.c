/*
 * XREFs of ?QueryInterface@CACLMRU@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLMRU::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLMRU::QueryInterface((CACLMRU *)(a1 - 4), a2, a3);
}
