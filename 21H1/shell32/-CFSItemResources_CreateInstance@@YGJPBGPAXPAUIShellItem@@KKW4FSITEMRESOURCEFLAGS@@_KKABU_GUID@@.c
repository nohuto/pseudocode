/*
 * XREFs of ?CFSItemResources_CreateInstance@@YGJPBGPAXPAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKABU_GUID@@PAPAX@Z @ 0x69C1256D
 * Callers:
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z @ 0x69C14D70 (-OpenItem@CFSTransfer@@UAGJPAUIShellItem@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFSItemResources@@QAE@KKW4FSITEMRESOURCEFLAGS@@_KK@Z @ 0x69C119FF (--0CFSItemResources@@QAE@KKW4FSITEMRESOURCEFLAGS@@_KK@Z.c)
 *     ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9 (-InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z.c)
 *     ?Release@CFSItemResources@@UAGKXZ @ 0x69C15490 (-Release@CFSItemResources@@UAGKXZ.c)
 */

HRESULT __fastcall CFSItemResources_CreateInstance(
        const unsigned __int16 *a1,
        void *a2,
        struct IShellItem *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        IID *riid,
        void **ppv)
{
  CFSItemResources *v11; // esi
  HRESULT v12; // edi
  _DWORD *v13; // eax

  v11 = 0;
  v12 = -2147024882;
  *ppv = 0;
  v13 = operator new(0x68u);
  if ( v13 )
    v11 = (CFSItemResources *)CFSItemResources::CFSItemResources(v13, a4, a5, a6, a7, a8, a9);
  if ( v11 )
  {
    v12 = CFSItemResources::InitializeResources(v11, a1, a2, a3);
    if ( v12 >= 0 )
      v12 = QISearch(v11, &`CFSItemResources::QueryInterface'::`2'::qit, riid, ppv);
    CFSItemResources::Release(v11);
  }
  return v12;
}
