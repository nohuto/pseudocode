/*
 * XREFs of ?s_CreateInstance@CLibrariesTransfer@@SGJPAUITransferSource@@ABU_GUID@@PAPAX@Z @ 0x69C41E03
 * Callers:
 *     ?GetTransfer@CLibrariesFolderBase@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C402E0 (-GetTransfer@CLibrariesFolderBase@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C416AA (-_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CLibrariesTransfer@@AAE@PAUITransferSource@@@Z @ 0x69C3FB48 (--0CLibrariesTransfer@@AAE@PAUITransferSource@@@Z.c)
 *     ?Release@CLibrariesTransfer@@UAGKXZ @ 0x69C407D0 (-Release@CLibrariesTransfer@@UAGKXZ.c)
 */

HRESULT __userpurge CLibrariesTransfer::s_CreateInstance@<eax>(
        const IID *a1@<edx>,
        struct ITransferSource *a2@<ecx>,
        struct ITransferSource *ppv,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  CLibrariesTransfer *v7; // eax
  CLibrariesTransfer *v8; // esi

  v6 = -2147024882;
  v7 = (CLibrariesTransfer *)operator new(0x10u);
  v8 = 0;
  if ( v7 )
    v8 = CLibrariesTransfer::CLibrariesTransfer(v7, a2);
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibrariesTransfer::QueryInterface'::`2'::qit, a1, (void **)&ppv->lpVtbl);
    CLibrariesTransfer::Release(v8);
  }
  return v6;
}
