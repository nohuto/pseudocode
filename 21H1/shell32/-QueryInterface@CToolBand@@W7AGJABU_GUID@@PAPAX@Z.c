/*
 * XREFs of ?QueryInterface@CToolBand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 8), a2, a3);
}
