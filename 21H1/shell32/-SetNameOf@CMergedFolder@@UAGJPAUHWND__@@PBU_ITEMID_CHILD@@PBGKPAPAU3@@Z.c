/*
 * XREFs of ?SetNameOf@CMergedFolder@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69B65030
 * Callers:
 *     ?SetNameOf@CMergedFolder@@W7AGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x699AE420 (-SetNameOf@CMergedFolder@@W7AGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::SetNameOf(
        CMergedFolder *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int v6; // esi
  struct IBindCtx *v7; // ecx
  struct _ITEMID_CHILD **v9; // [esp+0h] [ebp-22Ch]
  unsigned int *v10; // [esp+4h] [ebp-228h]
  LPVOID pv; // [esp+14h] [ebp-218h] BYREF
  struct IShellFolder *v12; // [esp+18h] [ebp-214h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-210h] BYREF
  HWND__ v14; // [esp+20h] [ebp-20Ch] BYREF

  if ( a6 )
    *a6 = 0;
  LOWORD(v14.unused) = 0;
  v6 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &v12, (struct _ITEMID_CHILD **)&pv, 0, 0);
  if ( v6 >= 0 )
  {
    pidl = 0;
    v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *), struct IShellFolder *, HWND, LPVOID, const unsigned __int16 *, unsigned int, LPCITEMIDLIST *))v12->lpVtbl->SetNameOf)(
           v12->lpVtbl->SetNameOf,
           v12,
           a2,
           pv,
           a4,
           a5,
           a6 == 0 ? &pidl : 0);
    if ( pidl )
      DisplayNameOfW(
        (CControlPanelCategoryFolder *)v12,
        (const struct _ITEMID_CHILD *)pidl,
        (enum CPVIEW)32769,
        (LPWSTR)&v14,
        0x104u);
    CoTaskMemFree(pv);
    CoTaskMemFree((LPVOID)pidl);
    if ( v6 >= 0 && a6 && LOWORD(v14.unused) )
      return ParseDisplayNameChild(
               0,
               this != 0 ? (unsigned int)this + 8 : 0,
               0,
               &v14,
               v7,
               (unsigned __int16 *)a6,
               (unsigned int *)v7,
               v9,
               v10);
  }
  return v6;
}
