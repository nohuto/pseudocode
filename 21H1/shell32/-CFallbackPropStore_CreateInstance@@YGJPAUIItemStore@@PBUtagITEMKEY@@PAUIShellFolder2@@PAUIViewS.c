/*
 * XREFs of ?CFallbackPropStore_CreateInstance@@YGJPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B95979
 * Callers:
 *     ?GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@HABU_GUID@@PAPAX@Z @ 0x69B966E0 (-GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CFallbackPropStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@@Z @ 0x69B957DD (--0CFallbackPropStore@@QAE@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@@Z.c)
 *     ?Release@CFallbackPropStore@@UAGKXZ @ 0x69B976D0 (-Release@CFallbackPropStore@@UAGKXZ.c)
 */

HRESULT __userpurge CFallbackPropStore_CreateInstance@<eax>(
        const struct tagITEMKEY *a1@<edx>,
        struct IItemStore *a2@<ecx>,
        struct IShellFolder2 *a3,
        const struct tagITEMKEY *a4,
        IID *riid,
        void **ppv,
        const struct _GUID *a7,
        void **a8)
{
  HRESULT v9; // edi
  CFallbackPropStore *v10; // eax
  CFallbackPropStore *v11; // esi

  v9 = -2147024882;
  v10 = (CFallbackPropStore *)operator new(0x1Cu);
  v11 = 0;
  if ( v10 )
    v11 = CFallbackPropStore::CFallbackPropStore(v10, a2, a1, a3, a4);
  if ( v11 )
  {
    v9 = QISearch(
           v11,
           &`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           riid,
           ppv);
    CFallbackPropStore::Release(v11);
  }
  return v9;
}
