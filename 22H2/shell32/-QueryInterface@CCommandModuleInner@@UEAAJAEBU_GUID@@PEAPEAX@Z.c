/*
 * XREFs of ?QueryInterface@CCommandModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AB40
 * Callers:
 *     ?QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157570 (-QueryInterface@CCommandModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157580 (-QueryInterface@CCommandModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157590 (-QueryInterface@CCommandModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801575A0 (-QueryInterface@CCommandModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCommandModuleInner::QueryInterface(CCommandModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &pqit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
