/*
 * XREFs of ?QueryObject@CNavigationSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x699287A0
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryService@CProfferService@@QAEJABU_GUID@@0PAPAX@Z @ 0x6992ACC0 (-QueryService@CProfferService@@QAEJABU_GUID@@0PAPAX@Z.c)
 */

HRESULT __stdcall CNavigationSite::QueryObject(
        CNavigationSite *this,
        const struct _GUID *Buf2,
        const struct _GUID *riid,
        void **ppv)
{
  char *v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v4 = (char *)this - 36;
  if ( IsEqualGUID(v6, savedregs) )
    return QISearch(v4, &`CNavigationSite::QueryInterface'::`2'::qit, riid, ppv);
  else
    return CProfferService::QueryService((CProfferService *)v4, Buf2, riid, ppv);
}
