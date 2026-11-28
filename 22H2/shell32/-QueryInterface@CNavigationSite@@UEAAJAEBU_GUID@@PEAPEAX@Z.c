/*
 * XREFs of ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FFF60
 * Callers:
 *     ?QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801541F0 (-QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154200 (-QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154210 (-QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNavigationSite::QueryInterface(CNavigationSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNavigationSite::QueryInterface'::`2'::qit, a2, a3);
}
