/*
 * XREFs of ?QueryInterface@CToolbarMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180574CC0
 * Callers:
 *     ?QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E570 (-QueryInterface@CToolbarMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  return CMenuToolbarBase::QueryInterface(this, a2, a3);
}
