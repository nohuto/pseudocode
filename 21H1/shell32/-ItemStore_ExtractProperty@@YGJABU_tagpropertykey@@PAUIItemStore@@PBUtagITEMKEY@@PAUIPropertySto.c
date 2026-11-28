/*
 * XREFs of ?ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUtagPROPVARIANT@@@Z @ 0x69B96B66
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA (-ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DisplayNameOfAsBSTR@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x69B95B8A (-DisplayNameOfAsBSTR@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 */

HRESULT __userpurge ItemStore_ExtractProperty@<eax>(
        struct IShellFolder2 *a1@<edx>,
        int a2@<ecx>,
        const struct _tagpropertykey *a3,
        struct IItemStore *a4,
        IShellFolder *psfParent,
        struct IPropertyStore *a6,
        struct IShellFolder2 *a7,
        const struct _ITEMID_CHILD *a8,
        struct tagPROPVARIANT *a9)
{
  HRESULT v9; // edi
  int v10; // esi
  struct IShellFolder *v11; // ecx
  HRESULT v12; // eax
  struct IShellFolder2 *v13; // ecx
  IShellFolder v14; // eax
  int v15; // eax
  __int16 v17; // [esp-4h] [ebp-48h]
  const struct _GUID *v18; // [esp+0h] [ebp-44h]
  unsigned __int16 **v19; // [esp+4h] [ebp-40h]
  unsigned int v21; // [esp+14h] [ebp-30h]
  void *ppvItem; // [esp+1Ch] [ebp-28h] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-24h] BYREF
  void *v24; // [esp+24h] [ebp-20h] BYREF
  _BYTE v25[20]; // [esp+28h] [ebp-1Ch] BYREF

  ppvItem = a4;
  v21 = a2;
  pidl = (LPCITEMIDLIST)a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)Shell32_ItemStore_ExtractProperty_Start,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
    a2 = v21;
  }
  v9 = -2147467259;
  if ( !psfParent || !pidl )
    goto LABEL_17;
  v10 = *(_DWORD *)(a2 + 16);
  if ( v10 == 10 && IsEqualGUID(v18, (const struct _GUID *)v19) )
  {
LABEL_9:
    v12 = DisplayNameOfAsBSTR(pidl, psfParent, v11, (BSTR *)&a7[2], (unsigned int)v18, v19);
    v13 = a7;
    v9 = v12;
    if ( v12 >= 0 )
    {
      v17 = 8;
      goto LABEL_15;
    }
    goto LABEL_18;
  }
  if ( !v10 )
  {
    if ( IsEqualGUID(v18, (const struct _GUID *)v19) )
      goto LABEL_9;
LABEL_17:
    v13 = a7;
    goto LABEL_18;
  }
  if ( v10 != 25 || !IsEqualGUID(v18, (const struct _GUID *)v19) )
    goto LABEL_17;
  v14.lpVtbl = psfParent->lpVtbl;
  v24 = (void *)2130427903;
  v15 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), IShellFolder *, int, LPCITEMIDLIST *, void **))v14.lpVtbl->GetAttributesOf)(
          v14.lpVtbl->GetAttributesOf,
          psfParent,
          1,
          &pidl,
          &v24);
  v13 = a7;
  v9 = v15;
  if ( v15 >= 0 )
  {
    v9 = 0;
    a7[2].lpVtbl = (struct IShellFolder2Vtbl *)((unsigned int)v24 & 0x7EFBBFFF);
    v17 = 19;
LABEL_15:
    LOWORD(v13->lpVtbl) = v17;
    if ( v9 >= 0 )
      goto LABEL_33;
  }
LABEL_18:
  if ( ppvItem )
    v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellFolder2 *))(*(_DWORD *)ppvItem + 20))(
           *(_DWORD *)(*(_DWORD *)ppvItem + 20),
           ppvItem,
           v21,
           v13);
  if ( v9 < 0 )
  {
    v13 = a1;
    if ( a1
      && a3
      && psfParent
      && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, HWND, const IID *const, void **), struct IShellFolder2 *, const struct _tagpropertykey *, IShellFolder *, _DWORD, GUID *, void **))a1->lpVtbl->CreateViewObject)(
           a1->lpVtbl->CreateViewObject,
           a1,
           a3,
           psfParent,
           0,
           &_GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
           &v24) >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, struct IShellFolder2 *))(*(_DWORD *)v24 + 12))(
             *(_DWORD *)(*(_DWORD *)v24 + 12),
             v24,
             v21,
             2,
             a7);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    }
    if ( v9 < 0 )
    {
      if ( psfParent )
      {
        if ( pidl )
        {
          v9 = SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
          if ( v9 >= 0 )
          {
            v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, GUID *, void **))(*(_DWORD *)ppvItem + 40))(
                   *(_DWORD *)(*(_DWORD *)ppvItem + 40),
                   ppvItem,
                   v21,
                   1,
                   32,
                   &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v24);
            if ( v9 >= 0 )
            {
              v9 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IShellFolder2 *))(*(_DWORD *)v24 + 20))(
                     *(_DWORD *)(*(_DWORD *)v24 + 20),
                     v24,
                     v21,
                     a7);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
              *(_DWORD *)(*(_DWORD *)ppvItem + 8),
              ppvItem);
          }
        }
      }
    }
  }
LABEL_33:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v13,
      (const EVENT_DESCRIPTOR *)Shell32_ItemStore_ExtractProperty_Stop,
      (int)v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return v9;
}
