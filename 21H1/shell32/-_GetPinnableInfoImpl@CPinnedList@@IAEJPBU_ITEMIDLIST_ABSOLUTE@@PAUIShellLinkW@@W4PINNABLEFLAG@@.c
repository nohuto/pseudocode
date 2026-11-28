/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@3PAPAGPAH@Z @ 0x698C3DD0
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IAEJI@Z @ 0x698C3BBC (-_ShouldAddMenu@CPinnedList@@IAEJI@Z.c)
 *     ?GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z @ 0x698C3D30 (-GetPinnableInfo@CPinnedList@@UAGJPAUIDataObject@@W4PINNABLEFLAG@@PAPAUIShellItem@@2PAPAGPAH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_IsRestricted@CTaskbandPin@@MAEHXZ @ 0x698C3F60 (-v_IsRestricted@CTaskbandPin@@MAEHXZ.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPinnedList::_GetPinnableInfoImpl(
        CTaskbandPin *this,
        ITEMIDLIST *a2,
        ITEMIDLIST *a3,
        int a4,
        void **a5,
        int *a6,
        LPVOID *a7,
        int *a8)
{
  int v8; // esi
  HRESULT v9; // edi
  int IsAcceptableTarget; // eax
  int *v11; // ecx
  int (__thiscall *v12)(CTaskbandPin *__hidden); // esi
  int IsRestricted; // eax
  IUnknown *v15; // edx
  LPITEMIDLIST v16; // eax
  HRESULT DestinationItem; // eax
  LPVOID v18; // eax
  int (__thiscall *v19)(CTaskbandPin *, ITEMIDLIST *, LPITEMIDLIST, int, void **, LPVOID *, LPVOID *, int *); // [esp+10h] [ebp-20h]
  const ITEMIDLIST *pidl; // [esp+20h] [ebp-10h]
  LPVOID pv; // [esp+24h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-8h] BYREF

  pidl = a2;
  v8 = 0;
  ppidl = a3;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  if ( a7 )
    *a7 = 0;
  v9 = 1;
  v19 = *(int (__thiscall **)(CTaskbandPin *, ITEMIDLIST *, LPITEMIDLIST, int, void **, LPVOID *, LPVOID *, int *))(*(_DWORD *)this + 52);
  if ( (char *)v19 == (char *)CTaskbandPin::v_IsAcceptableTarget )
    IsAcceptableTarget = CTaskbandPin::v_IsAcceptableTarget(this, a2, ppidl, a4, a5, a7, &pv, a6);
  else
    IsAcceptableTarget = v19(this, a2, ppidl, a4, a5, a7, &pv, a6);
  if ( IsAcceptableTarget )
  {
    v11 = (int *)a5;
    v9 = 0;
    if ( !a5 )
    {
LABEL_11:
      CoTaskMemFree(pv);
      goto LABEL_12;
    }
    v15 = (IUnknown *)*a5;
    ppidl = 0;
    if ( !v15 || a6 && *a6 )
    {
      v16 = a2;
    }
    else
    {
      v9 = SHGetIDListFromObject(v15, &ppidl);
      if ( v9 < 0 )
        goto LABEL_31;
      v16 = ppidl;
      v11 = (int *)a5;
      pidl = ppidl;
    }
    if ( v16 )
    {
      if ( (a4 & 4) == 0 || !*a6 )
      {
        SafeRelease<IBrowserProgressSessionProvider>(v11);
        DestinationItem = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a5);
LABEL_25:
        v9 = DestinationItem;
        goto LABEL_26;
      }
      if ( pv )
      {
        if ( a7 )
          v18 = *a7;
        else
          v18 = 0;
        DestinationItem = STORAGE_MakeDestinationItem(*a6, 0, v18, 0, pv, 1, 0);
        goto LABEL_25;
      }
LABEL_26:
      CoTaskMemFree(ppidl);
      if ( v9 < 0 )
      {
        if ( a7 )
        {
          CoTaskMemFree(*a7);
          *a7 = 0;
        }
        SafeRelease<IBrowserProgressSessionProvider>((int *)a5);
        if ( a6 )
          SafeRelease<IBrowserProgressSessionProvider>(a6);
      }
      goto LABEL_11;
    }
LABEL_31:
    v9 = -2147024882;
    goto LABEL_26;
  }
LABEL_12:
  if ( a8 )
  {
    if ( v9 >= 0 && v9 != 1 )
      v8 = 1;
    *a8 = v8;
  }
  v12 = *(int (__thiscall **)(CTaskbandPin *__hidden))(*(_DWORD *)this + 56);
  if ( v12 == CTaskbandPin::v_IsRestricted )
    IsRestricted = CTaskbandPin::v_IsRestricted(this);
  else
    IsRestricted = v12(this);
  if ( IsRestricted )
    return 1;
  return v9;
}
