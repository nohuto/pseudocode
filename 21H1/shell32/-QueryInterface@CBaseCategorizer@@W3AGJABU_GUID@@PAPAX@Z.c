/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseCategorizer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBaseCategorizer::QueryInterface((CBaseCategorizer *)(a1 - 4), a2, a3);
}
