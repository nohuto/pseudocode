/*
 * XREFs of ?QueryInterface@CToolBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B48C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 28), a2, a3);
}
