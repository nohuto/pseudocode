/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CE4280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetScheduler@CMenuBandState@@QAEPAUIShellTaskScheduler@@XZ @ 0x69CD4D47 (-GetScheduler@CMenuBandState@@QAEPAUIShellTaskScheduler@@XZ.c)
 *     ?_GetBitmap@CSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CD96D0 (-_GetBitmap@CSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z @ 0x69CE21A4 (-CallCB@CMenuSFToolbar@@IAEJPBU_ITEMID_CHILD@@KIJ@Z.c)
 *     ?AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@P6GXPAXII@Z4IPAH@Z @ 0x69CE8FE4 (-AddIconTask@@YGJPAUIShellTaskScheduler@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIS.c)
 */

int __thiscall CMenuSFToolbar::_GetBitmap(
        struct IShellFolder *this,
        void (__stdcall *a2)(void *, unsigned int, unsigned int),
        struct IShellFolder ***a3,
        struct ORDERITEM *a4)
{
  struct IBDATA *v4; // edi
  struct IShellTaskScheduler *Scheduler; // esi
  struct IShellFolder **v7; // eax
  struct IShellFolder *v8; // eax
  bool v9; // zf
  int (__thiscall *v10)(_DWORD, struct IShellFolderVtbl *, int, struct IShellFolder **, int *); // ecx
  HRESULT (__stdcall *SetNameOf)(IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *); // ecx
  int v12; // edi
  unsigned int v14; // [esp+4h] [ebp-230h]
  int *v15; // [esp+8h] [ebp-22Ch]
  struct IShellFolder *v16; // [esp+18h] [ebp-21Ch] BYREF
  int iIconIndex; // [esp+1Ch] [ebp-218h] BYREF
  int v18; // [esp+20h] [ebp-214h] BYREF
  WCHAR pszIconPath[262]; // [esp+24h] [ebp-210h] BYREF

  iIconIndex = -1;
  v4 = (struct IBDATA *)a3;
  if ( !a3 )
    return -1;
  if ( ((_BYTE)a3[3] & 1) != 0 )
    return -1;
  Scheduler = 0;
  if ( !this[69].lpVtbl[2].SetNameOf )
    return -1;
  if ( ((int)this[70].lpVtbl & 8) != 0 )
  {
    v7 = a3[4];
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = this[89].lpVtbl == (struct IShellFolderVtbl *)-1;
    v16 = v8;
    if ( v9 && !CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, 0, 0x16u, (unsigned int)pszIconPath, (int)&iIconIndex) )
      this[89].lpVtbl = (struct IShellFolderVtbl *)Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    iIconIndex = (int)this[89].lpVtbl;
    v18 = 0x20000000;
    if ( v16 )
    {
      v10 = (int (__thiscall *)(_DWORD, struct IShellFolderVtbl *, int, struct IShellFolder **, int *))*((_DWORD *)this[38].lpVtbl->QueryInterface + 9);
      Scheduler = 0;
      if ( v10(v10, this[38].lpVtbl, 1, &v16, &v18) >= 0 && (v18 & 0x20000000) != 0 )
        iIconIndex = 3;
    }
    SetNameOf = this[69].lpVtbl[2].SetNameOf;
    if ( SetNameOf )
      Scheduler = CMenuBandState::GetScheduler((CMenuBandState *)SetNameOf);
    if ( Scheduler )
    {
      v12 = AddIconTask(
              (struct IShellTaskScheduler *)this[37].lpVtbl,
              v16,
              (const struct _ITEMIDLIST_ABSOLUTE *)SetNameOf,
              (const struct _ITEMIDLIST_RELATIVE *)this[41].lpVtbl,
              a2,
              SetNameOf,
              v14,
              v15);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellTaskScheduler *), struct IShellTaskScheduler *))Scheduler->lpVtbl->Release)(
        Scheduler->lpVtbl->Release,
        Scheduler);
      if ( v12 >= 0 )
        return iIconIndex;
      v4 = (struct IBDATA *)a3;
    }
  }
  return (int)CSFToolbar::_GetBitmap(this, (int)a2, v4, a4);
}
