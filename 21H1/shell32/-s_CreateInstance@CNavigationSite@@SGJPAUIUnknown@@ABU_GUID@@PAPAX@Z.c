/*
 * XREFs of ?s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6990361D
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ?Release@CNavigationSite@@UAGKXZ @ 0x69901500 (-Release@CNavigationSite@@UAGKXZ.c)
 *     ??0CNavigationSite@@QAE@PAUIUnknown@@@Z @ 0x6995541A (--0CNavigationSite@@QAE@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __userpurge CNavigationSite::s_CreateInstance@<eax>(
        struct IUnknown *a1@<ecx>,
        struct IUnknown *ppv,
        const struct _GUID *a3,
        void **a4)
{
  CNavigationSite *v4; // esi
  HRESULT v5; // edi
  CNavigationSite *v6; // eax

  v4 = 0;
  v5 = -2147024882;
  ppv->__vftable = 0;
  v6 = (CNavigationSite *)operator new(0x2Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = CNavigationSite::CNavigationSite(v6, a1);
  if ( v4 )
  {
    v5 = QISearch(
           v4,
           &`CNavigationSite::QueryInterface'::`2'::qit,
           &_GUID_00000000_0000_0000_c000_000000000046,
           (void **)&ppv->__vftable);
    CNavigationSite::Release(v4);
  }
  return v5;
}
