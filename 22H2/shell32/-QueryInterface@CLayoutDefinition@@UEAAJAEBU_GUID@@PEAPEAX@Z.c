/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031A410
 * Callers:
 *     ?QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155D80 (-QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutDefinition::QueryInterface(CLayoutDefinition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805CFE80, a2, a3);
}
