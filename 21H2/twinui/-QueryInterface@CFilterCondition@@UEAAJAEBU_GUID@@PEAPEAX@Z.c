/*
 * XREFs of ?QueryInterface@CFilterCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180321840
 * Callers:
 *     ?QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3660 (-QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::QueryInterface(CFilterCondition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFilterCondition::QueryInterface'::`2'::qit, a2, a3);
}
