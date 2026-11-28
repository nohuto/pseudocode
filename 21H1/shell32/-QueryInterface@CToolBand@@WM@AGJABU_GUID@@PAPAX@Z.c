/*
 * XREFs of ?QueryInterface@CToolBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B48D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 12), a2, a3);
}
