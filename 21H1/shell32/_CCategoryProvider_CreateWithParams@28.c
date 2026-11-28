/*
 * XREFs of _CCategoryProvider_CreateWithParams@28 @ 0x69A84E44
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CCategoryProvider@@QAE@XZ @ 0x69A7FE6A (--0CCategoryProvider@@QAE@XZ.c)
 *     ?Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUIShellFolder@@@Z @ 0x69A81E70 (-Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUI.c)
 *     ?Release@CCategoryProvider@@UAGKXZ @ 0x69A83820 (-Release@CCategoryProvider@@UAGKXZ.c)
 */

HRESULT __stdcall CCategoryProvider_CreateWithParams(
        int a1,
        struct tagCATLIST *a2,
        IUnknown *a3,
        IID *riid,
        void **ppv)
{
  HRESULT v5; // edi
  CCategoryProvider *v6; // eax
  CCategoryProvider *v7; // esi

  *ppv = 0;
  v5 = -2147024882;
  v6 = (CCategoryProvider *)operator new(0x40u);
  if ( v6 )
    v7 = CCategoryProvider::CCategoryProvider(v6);
  else
    v7 = 0;
  if ( v7 )
  {
    v5 = CCategoryProvider::Initialize(
           (CCategoryProvider *)((char *)v7 + 4),
           &CLSID_MergedCategorizer,
           &PKEY_WhichFolder,
           0,
           0,
           a2,
           a3);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_6981CEA8, riid, ppv);
    CCategoryProvider::Release(v7);
  }
  return v5;
}
