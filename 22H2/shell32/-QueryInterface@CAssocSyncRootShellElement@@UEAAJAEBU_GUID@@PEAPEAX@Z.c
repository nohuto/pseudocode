/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180248640
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152D70 (-QueryInterface@CAssocSyncRootShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152D80 (-QueryInterface@CAssocSyncRootShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152D90 (-QueryInterface@CAssocSyncRootShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180152DA0 (-QueryInterface@CAssocSyncRootShellElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocSyncRootShellElement::QueryInterface(CAssocSyncRootShellElement *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CAssocSyncRootShellElement::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
