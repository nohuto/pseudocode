/*
 * XREFs of ?QueryInterface@CMenuBand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMenuBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMenuBand::QueryInterface((CMenuBand *)(a1 - 20), a2, a3);
}
