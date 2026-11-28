/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UAGJABU_GUID@@PAPAX@Z @ 0x698C98F0
 * Callers:
 *     ?QueryInterface@CTemplateBackground@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1960 (-QueryInterface@CTemplateBackground@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1970 (-QueryInterface@CTemplateBackground@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1980 (-QueryInterface@CTemplateBackground@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1990 (-QueryInterface@CTemplateBackground@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_698031A8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
