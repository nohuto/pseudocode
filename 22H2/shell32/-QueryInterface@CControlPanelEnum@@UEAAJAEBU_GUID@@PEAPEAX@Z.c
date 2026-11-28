/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8E80
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158510 (-QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B5170, a2, a3);
}
