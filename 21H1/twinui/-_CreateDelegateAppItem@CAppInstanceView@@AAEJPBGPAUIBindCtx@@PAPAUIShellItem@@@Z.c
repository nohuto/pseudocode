/*
 * XREFs of ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940 (-CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBi.c)
 *     ?ProvideCurrentLocation@CAppInstanceView@@UAGJPAUIBindCtx@@@Z @ 0x1030E4F0 (-ProvideCurrentLocation@CAppInstanceView@@UAGJPAUIBindCtx@@@Z.c)
 *     ?ProvideSaveFile@CAppInstanceView@@UAGJPAUIBindCtx@@@Z @ 0x1030E5A0 (-ProvideSaveFile@CAppInstanceView@@UAGJPAUIBindCtx@@@Z.c)
 *     ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C (-_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x102B23BC (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 */

int __thiscall CAppInstanceView::_CreateDelegateAppItem(
        IUnknown **this,
        HWND a2,
        struct IShellFolder *a3,
        struct IShellItem **ppvItem)
{
  struct IBindCtx *v5; // ecx
  int v6; // edi
  ITEMIDLIST *v7; // ebx
  struct _ITEMID_CHILD **v9; // [esp+0h] [ebp-20h]
  unsigned int *v10; // [esp+4h] [ebp-1Ch]
  LPCITEMIDLIST pidl[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  pidl[0] = 0;
  *ppvItem = 0;
  v12 = 0;
  IUnknown_SetSite(this[36], (IUnknown *)this);
  v6 = ParseDisplayNameChild((int)this[36], a3, a2, v5, (unsigned __int16 *)pidl, (unsigned int *)v5, v9, v10);
  IUnknown_SetSite(this[36], 0);
  v7 = (ITEMIDLIST *)pidl[0];
  if ( v6 >= 0 )
    v6 = SHCreateItemWithParent(
           0,
           (IShellFolder *)this[36],
           pidl[0],
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppvItem);
  v12 = 2;
  pidl[0] = 0;
  CoTaskMemFree(v7);
  return v6;
}
