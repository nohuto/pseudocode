/*
 * XREFs of ?QueryInterface@CAssocSyncRootShellElement@@UAGJABU_GUID@@PAPAX@Z @ 0x69A6F110
 * Callers:
 *     ?QueryInterface@CAssocSyncRootShellElement@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9D60 (-QueryInterface@CAssocSyncRootShellElement@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9D70 (-QueryInterface@CAssocSyncRootShellElement@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A9D80 (-QueryInterface@CAssocSyncRootShellElement@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocSyncRootShellElement@@WKE@AGJABU_GUID@@PAPAX@Z @ 0x699A9D90 (-QueryInterface@CAssocSyncRootShellElement@@WKE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAssocSyncRootShellElement::QueryInterface(CAssocSyncRootShellElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CAssocSyncRootShellElement::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
