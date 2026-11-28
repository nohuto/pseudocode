/*
 * XREFs of ?QueryInterface@CMenuBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMenuBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMenuBand::QueryInterface((CMenuBand *)(a1 - 12), a2, a3);
}
