/*
 * XREFs of ?QueryInterface@CMenuBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B4FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMenuBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMenuBand::QueryInterface((CMenuBand *)(a1 - 28), a2, a3);
}
