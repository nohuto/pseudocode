/*
 * XREFs of ?QueryInterface@CToolbarMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE84C0
 * Callers:
 *     ?QueryInterface@CToolbarMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B54E0 (-QueryInterface@CToolbarMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CToolbarMenu::QueryInterface(CMenuBand **this, const struct _GUID *a2, void **a3)
{
  return CMenuToolbarBase::QueryInterface(this, a2, a3);
}
