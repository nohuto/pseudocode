/*
 * XREFs of ?ItemStore_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B96DCA
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97123 (-ItemStore_GetCachedPropertyWithNoBatching@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIP.c)
 *     ?ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97203 (-ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUtagPROPVARIANT@@@Z @ 0x69B96B66 (-ItemStore_ExtractProperty@@YGJABU_tagpropertykey@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertySto.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIItemStore@@PBUtagITEMKEY@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97123 (-ItemStore_GetCachedPropertyWithNoBatching@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIP.c)
 *     ?_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97C51 (-_GetCachedProperty@@YGJPAUIPropertyStoreCache@@ABU_tagpropertykey@@W4GIPTYPE@@PAHPAUtagPROPVARI.c)
 *     ?_GetPropStoreForKeys@@YGJPAUIShellItem2@@PAUIPropertyKeyStore@@PAPAUIPropertyStore@@@Z @ 0x69B97CF6 (-_GetPropStoreForKeys@@YGJPAUIShellItem2@@PAUIPropertyKeyStore@@PAPAUIPropertyStore@@@Z.c)
 */

HRESULT __fastcall ItemStore_GetCachedProperty(
        int a1,
        int a2,
        int a3,
        int a4,
        struct IShellFolder2 *a5,
        const struct _tagpropertykey *a6,
        struct IItemStore *a7,
        IShellFolder *a8,
        struct IPropertyStore *a9,
        _DWORD *a10,
        PROPVARIANT *a11)
{
  IShellFolder *v11; // esi
  int v12; // edi
  HRESULT CachedProperty; // ebx
  void *v14; // eax
  struct IShellFolder2 *v15; // edx
  const struct _tagpropertykey *v16; // eax
  signed int i; // ebx
  struct _GUID *v19; // [esp+0h] [ebp-94h]
  struct _GUID *v20; // [esp+4h] [ebp-90h]
  void *v21; // [esp+1Ch] [ebp-78h]
  void *v24; // [esp+3Ch] [ebp-58h] BYREF
  void *v25; // [esp+40h] [ebp-54h] BYREF
  PROPVARIANT v26; // [esp+44h] [ebp-50h] BYREF
  _DWORD v27[4]; // [esp+54h] [ebp-40h] BYREF
  _BYTE v28[16]; // [esp+64h] [ebp-30h] BYREF
  int v29; // [esp+74h] [ebp-20h]
  unsigned int v30; // [esp+78h] [ebp-1Ch] BYREF
  void *v31; // [esp+7Ch] [ebp-18h] BYREF
  IShellItem2 v32; // [esp+80h] [ebp-14h] BYREF
  int v33; // [esp+90h] [ebp-4h]

  v11 = a8;
  *(_DWORD *)&a11->vt = 0;
  a11->decVal.Hi32 = 0;
  a11->lVal = 0;
  a11->hVal.HighPart = 0;
  v12 = a2;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v25, a11);
  v14 = v25;
  v21 = v25;
  if ( CachedProperty >= 0 && !v25 || !a8 || !a9 )
    goto LABEL_13;
  if ( *(_DWORD *)(v12 + 16) == 10 && IsEqualGUID(v19, v20) )
  {
LABEL_12:
    v14 = v25;
    goto LABEL_13;
  }
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), IShellFolder *, struct IPropertyStore *, _DWORD, GUID *, void **))a8->lpVtbl->BindToObject)(
         a8->lpVtbl->BindToObject,
         a8,
         a9,
         0,
         &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
         &v24) < 0 )
  {
    v11 = a8;
    goto LABEL_12;
  }
  if ( _GetCachedProperty(v24, v12, a3, 0, v27) >= 0 )
  {
    CachedProperty = 0;
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD *))(*(_DWORD *)a1 + 24))(
      *(_DWORD *)(*(_DWORD *)a1 + 24),
      a1,
      v12,
      v27);
    PropVariantClear(a11);
    *(_DWORD *)&a11->vt = v27[0];
    a11->decVal.Hi32 = v27[1];
    a11->lVal = v27[2];
    a11->hVal.HighPart = v27[3];
    v12 = a2;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
  v11 = a8;
  v14 = v21;
LABEL_13:
  if ( a10 )
    *a10 = v14;
  if ( CachedProperty < 0 && a3 != 1 )
  {
    v30 = 0;
    v31 = 0;
    v33 = 0;
    v15 = a5;
    v16 = a6;
    if ( a4 && v11 && a5 && a6 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD, struct IShellFolder2 *, const struct _tagpropertykey *, IShellFolder *, void **))(*(_DWORD *)a4 + 24))(
             *(_DWORD *)(*(_DWORD *)a4 + 24),
             a4,
             v12,
             0,
             a5,
             a6,
             a8,
             &v31) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v31 + 12))(
             *(_DWORD *)(*(_DWORD *)v31 + 12),
             v31,
             &v30) >= 0
        && (int)v30 > 1 )
      {
        v32.lpVtbl = 0;
        LOBYTE(v33) = 1;
        if ( a7 )
        {
          CachedProperty = (**(int (__thiscall ***)(_DWORD, struct IItemStore *, GUID *, IShellItem2 *))a7)(
                             **(_DWORD **)a7,
                             a7,
                             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v32);
        }
        else
        {
          CachedProperty = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, HWND, const IID *const, void **), struct IShellFolder2 *, const struct _tagpropertykey *, IShellFolder *, _DWORD, GUID *, void **))a5->lpVtbl->CreateViewObject)(
                             a5->lpVtbl->CreateViewObject,
                             a5,
                             a6,
                             a8,
                             0,
                             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v25);
          if ( CachedProperty < 0 )
          {
LABEL_39:
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v32);
LABEL_42:
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v31);
            return CachedProperty;
          }
          CachedProperty = _GetPropStoreForKeys(&v32, (struct IPropertyKeyStore *)v19, (struct IPropertyStore **)v20);
          if ( CachedProperty < 0 )
            CachedProperty = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, IShellItem2 *))(*(_DWORD *)v25 + 32))(
                               *(_DWORD *)(*(_DWORD *)v25 + 32),
                               v25,
                               32,
                               &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v32);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
        }
        if ( CachedProperty >= 0 )
        {
          for ( i = 0; i < (int)v30; ++i )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, signed int, _BYTE *))(*(_DWORD *)v31 + 16))(
                   *(_DWORD *)(*(_DWORD *)v31 + 16),
                   v31,
                   i,
                   v28) >= 0
              && (*(_DWORD *)(v12 + 16) != v29 || !IsEqualGUID(v19, v20))
              && ItemStore_GetCachedPropertyWithNoBatching(a1, v28, a3, a5, a6, v32.lpVtbl, a8, a9, 0, &v26) >= 0 )
            {
              PropVariantClear(&v26);
            }
          }
          CachedProperty = ItemStore_GetCachedPropertyWithNoBatching(a1, v12, a3, a5, a6, v32.lpVtbl, a8, a9, 0, a11);
        }
        goto LABEL_39;
      }
      v16 = a6;
      v15 = a5;
    }
    CachedProperty = ItemStore_ExtractProperty(
                       v15,
                       v12,
                       v16,
                       a7,
                       a8,
                       a9,
                       (struct IShellFolder2 *)a11,
                       (const struct _ITEMID_CHILD *)v19,
                       (struct tagPROPVARIANT *)v20);
    (*(void (__thiscall **)(_DWORD, int, int, PROPVARIANT *, _DWORD))(*(_DWORD *)a1 + 44))(
      *(_DWORD *)(*(_DWORD *)a1 + 44),
      a1,
      v12,
      a11,
      0);
    goto LABEL_42;
  }
  return CachedProperty;
}
