/*
 * XREFs of ?QueryInterface@CBaseCategorizer@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseCategorizer::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBaseCategorizer::QueryInterface((CBaseCategorizer *)(a1 - 8), a2, a3);
}
