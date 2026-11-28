/*
 * XREFs of ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AC90
 * Callers:
 *     ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801518C0 (-QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CElementWithSite@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801518D0 (-QueryInterface@CElementWithSite@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithSite::QueryInterface(CElementWithSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, a2, a3);
}
