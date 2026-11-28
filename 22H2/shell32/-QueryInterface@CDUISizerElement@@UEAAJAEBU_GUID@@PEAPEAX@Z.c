/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AC20
 * Callers:
 *     ?QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EBA0 (-QueryInterface@CDUISizerElement@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EBB0 (-QueryInterface@CDUISizerElement@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUISizerElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015EBC0 (-QueryInterface@CDUISizerElement@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805ACB40, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
