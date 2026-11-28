/*
 * XREFs of ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAdornerBase::QueryInterface(CAdornerBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAdornerBase::QueryInterface'::`2'::qit, a2, a3);
}
