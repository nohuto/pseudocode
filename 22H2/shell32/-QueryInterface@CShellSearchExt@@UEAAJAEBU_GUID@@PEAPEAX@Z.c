/*
 * XREFs of ?QueryInterface@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CAF90
 * Callers:
 *     ?QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157FD0 (-QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellSearchExt::QueryInterface(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0CC0, a2, a3);
}
