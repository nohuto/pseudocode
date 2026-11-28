/*
 * XREFs of ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x180303B18
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1802FB120 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 *     ?ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x1803012E0 (-ProvideCurrentLocation@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z @ 0x1803013D0 (-ProvideSaveFile@CAppInstanceView@@UEAAJPEAUIBindCtx@@@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180305AE8 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x180294120 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_CreateDelegateAppItem(
        IUnknown *punkSite,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct IShellItem **ppvItem)
{
  HWND v8; // rdx
  int v9; // ebx
  ITEMIDLIST *v10; // rdi
  unsigned int *ppvItema; // [rsp+20h] [rbp-38h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp+8h] BYREF

  *ppvItem = 0LL;
  pidl = 0LL;
  IUnknown_SetSite((IUnknown *)punkSite[35].__vftable, punkSite);
  v9 = ParseDisplayNameChild(
         (struct IShellFolder *)punkSite[35].__vftable,
         v8,
         a3,
         a2,
         ppvItema,
         (struct _ITEMID_CHILD **)&pidl);
  IUnknown_SetSite((IUnknown *)punkSite[35].__vftable, 0LL);
  v10 = (ITEMIDLIST *)pidl;
  if ( v9 >= 0 )
    v9 = SHCreateItemWithParent(
           0LL,
           (IShellFolder *)punkSite[35].__vftable,
           pidl,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppvItem);
  pidl = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v9;
}
