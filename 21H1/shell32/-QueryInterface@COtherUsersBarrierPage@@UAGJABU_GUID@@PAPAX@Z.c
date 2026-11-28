/*
 * XREFs of ?QueryInterface@COtherUsersBarrierPage@@UAGJABU_GUID@@PAPAX@Z @ 0x69BFBF40
 * Callers:
 *     ?QueryInterface@COtherUsersBarrierPage@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1C00 (-QueryInterface@COtherUsersBarrierPage@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1C10 (-QueryInterface@COtherUsersBarrierPage@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1C20 (-QueryInterface@COtherUsersBarrierPage@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersBarrierPage@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1C30 (-QueryInterface@COtherUsersBarrierPage@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COtherUsersBarrierPage::QueryInterface(COtherUsersBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69829E58, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
