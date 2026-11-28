/*
 * XREFs of ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C08D8
 * Callers:
 *     ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803C1960 (-GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFallbackPropStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@@Z @ 0x1803C07A4 (--0CFallbackPropStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInf.c)
 *     ?Release@CFallbackPropStore@@UEAAKXZ @ 0x1803C2DF0 (-Release@CFallbackPropStore@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFallbackPropStore_CreateInstance(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        struct IViewStateInfo *a4,
        IID *riid,
        void **ppv)
{
  unsigned int v10; // edi
  CFallbackPropStore *v11; // rax
  CFallbackPropStore *v12; // rbx

  v10 = -2147024882;
  v11 = (CFallbackPropStore *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v12 = CFallbackPropStore::CFallbackPropStore(v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(
            v12,
            &`CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::QueryInterface'::`2'::qit,
            riid,
            ppv);
    CFallbackPropStore::Release(v12);
  }
  return v10;
}
