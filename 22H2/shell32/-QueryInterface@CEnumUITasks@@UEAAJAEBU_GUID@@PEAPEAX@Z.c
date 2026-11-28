/*
 * XREFs of ?QueryInterface@CEnumUITasks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUITasks::QueryInterface(CEnumUITasks *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CEnumUITasks::QueryInterface'::`2'::qit, a2, a3);
}
