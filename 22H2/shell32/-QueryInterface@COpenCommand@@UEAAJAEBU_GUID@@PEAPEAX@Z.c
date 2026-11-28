/*
 * XREFs of ?QueryInterface@COpenCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180021070
 * Callers:
 *     ?QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801536F0 (-QueryInterface@COpenCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153700 (-QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenCommand::QueryInterface(COpenCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`COpenCommand::QueryInterface'::`2'::qit, a2, a3);
}
