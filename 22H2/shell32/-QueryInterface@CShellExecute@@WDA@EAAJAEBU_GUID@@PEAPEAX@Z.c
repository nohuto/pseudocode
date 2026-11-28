/*
 * XREFs of ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180151EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 48), a2, a3);
}
