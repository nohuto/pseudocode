/*
 * XREFs of ?s_CreateInstance@CLibraryTransferHelper@@SGJPAUITransferHelper@@ABU_GUID@@PAPAX@Z @ 0x69C41E65
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C416AA (-_OnCreateViewObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CLibraryTransferHelper@@AAE@PAUITransferHelper@@@Z @ 0x69C3FB80 (--0CLibraryTransferHelper@@AAE@PAUITransferHelper@@@Z.c)
 *     ?Release@CLibraryTransferHelper@@UAGKXZ @ 0x69C40800 (-Release@CLibraryTransferHelper@@UAGKXZ.c)
 */

HRESULT __userpurge CLibraryTransferHelper::s_CreateInstance@<eax>(
        const IID *a1@<edx>,
        struct ITransferHelper *a2@<ecx>,
        void **ppv,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  CLibraryTransferHelper *v7; // eax
  CLibraryTransferHelper *v8; // esi

  v6 = -2147024882;
  v7 = (CLibraryTransferHelper *)operator new(0xCu);
  v8 = 0;
  if ( v7 )
    v8 = CLibraryTransferHelper::CLibraryTransferHelper(v7, a2);
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, a1, ppv);
    CLibraryTransferHelper::Release(v8);
  }
  return v6;
}
