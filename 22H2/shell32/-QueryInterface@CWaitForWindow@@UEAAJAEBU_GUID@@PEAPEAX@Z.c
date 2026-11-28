/*
 * XREFs of ?QueryInterface@CWaitForWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024D4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CWaitForWindow::QueryInterface(CWaitForWindow *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CWaitForWindow::QueryInterface'::`2'::qit, a2, a3);
}
