/*
 * XREFs of ?QueryInterface@CDetailsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180008D80
 * Callers:
 *     ?QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015ABA0 (-QueryInterface@CDetailsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015ABB0 (-QueryInterface@CDetailsContainer@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015ABC0 (-QueryInterface@CDetailsContainer@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDetailsContainer::QueryInterface(CDetailsContainer *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805ACB40, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
