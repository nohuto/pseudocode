/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310
 * Callers:
 *     ?InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCE670 (-InitializeSFB@CISFBand@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE3740 (-SetShellFolder@CMenuSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

HRESULT __userpurge CSFToolbar::SetShellFolder@<eax>(
        CSFToolbar *this@<ecx>,
        int a2@<esi>,
        IUnknown *punk,
        LPCITEMIDLIST pidl)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  void *v7; // ecx
  int *v8; // esi
  void *v9; // ecx
  LPVOID v10; // ecx
  int v12; // [esp-4h] [ebp-24h]
  struct IShellItem **v13; // [esp+0h] [ebp-20h]
  int v14; // [esp+8h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-14h] BYREF
  LPVOID pv; // [esp+10h] [ebp-10h]
  struct IShellItem v17; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  if ( punk )
    v5 = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  else
    v5 = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v5;
  if ( v5 < 0 )
    return v6;
  if ( ConvertItemEnumMode((IUnknown *)ppv, 1, FEM_NAVIGATION, &v17, a2, v13) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, (IUnknown *)v17.lpVtbl);
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v17.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)v17.lpVtbl->QueryInterface + 2),
      v17.lpVtbl);
  }
  pv = (LPVOID)*((_DWORD *)this + 37);
  v14 = *((_DWORD *)this + 38);
  v15 = v14;
  v7 = ppv;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 37) = 0;
  v6 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *, int))(*(_DWORD *)v7 + 12))(
         *(_DWORD *)(*(_DWORD *)v7 + 12),
         v7,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 152,
         v12);
  if ( v6 < 0 )
  {
    v8 = (int *)((char *)this + 152);
    goto LABEL_12;
  }
  v6 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)this + 37);
  if ( v6 < 0 )
  {
    v8 = (int *)((char *)this + 152);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 38);
LABEL_12:
    v10 = pv;
    *v8 = v14;
    *((_DWORD *)this + 37) = v10;
    goto LABEL_13;
  }
  v9 = pv;
  *((_DWORD *)this + 62) |= 0x20000u;
  CoTaskMemFree(v9);
  SafeRelease<IBrowserProgressSessionProvider>(&v15);
LABEL_13:
  CSFToolbar::_RememberOrder(this);
  (*(void (__thiscall **)(CSFToolbar *, int))(*(_DWORD *)this + 160))(this, 1);
  if ( (*((_BYTE *)this + 248) & 2) != 0 )
    (*(void (__thiscall **)(CSFToolbar *))(*(_DWORD *)this + 36))(this);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v6;
}
