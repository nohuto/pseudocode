/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A68E0
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154760 (-QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F7240, a2, a3);
}
