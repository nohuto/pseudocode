/*
 * XREFs of ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180281AE0
 * Callers:
 *     ?QueryInterface@CPlayExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153740 (-QueryInterface@CPlayExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153750 (-QueryInterface@CPlayExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153760 (-QueryInterface@CPlayExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153770 (-QueryInterface@CPlayExecute@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CPlayCommandExecute_CreateInstance @ 0x180288350 (CPlayCommandExecute_CreateInstance.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayExecute::QueryInterface(CPlayExecute *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CPlayExecute::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
