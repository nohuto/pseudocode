/*
 * XREFs of ?QueryInterface@CACLMRU@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLMRU::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLMRU::QueryInterface((CACLMRU *)(a1 - 8), a2, a3);
}
