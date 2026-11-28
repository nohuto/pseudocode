/*
 * XREFs of ?QueryInterface@CToolBand@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CToolBand::QueryInterface((CToolBand *)(a1 - 16), a2, a3);
}
