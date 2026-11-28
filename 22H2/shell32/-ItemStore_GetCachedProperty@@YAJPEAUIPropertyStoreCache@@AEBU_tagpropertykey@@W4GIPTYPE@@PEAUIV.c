/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803C2228
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803C267C (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803C27DC (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1803C1F4C (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803C267C (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803C3500 (-_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROP.c)
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x1803C35CC (-_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct IPropertyStore *a4,
        struct IItemStore *a5,
        struct tagITEMKEY *a6,
        struct IPropertyStore *a7,
        IShellFolder *psfParent,
        const ITEMIDLIST *a9,
        int *a10,
        struct tagPROPVARIANT *a11)
{
  int CachedProperty; // ebx
  int v13; // r15d
  __int64 v14; // rax
  int i; // ebx
  __int64 v16; // rax
  unsigned int v18; // [rsp+50h] [rbp-81h]
  struct IShellItem2 *v20; // [rsp+78h] [rbp-59h] BYREF
  int v21; // [rsp+80h] [rbp-51h] BYREF
  struct IPropertyStore *v22; // [rsp+88h] [rbp-49h] BYREF
  struct IPropertyKeyStore *v23; // [rsp+90h] [rbp-41h] BYREF
  __int128 v24; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v25; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v26; // [rsp+B0h] [rbp-21h] BYREF

  v22 = a4;
  v18 = a3;
  *(_OWORD *)&a11->vt = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v21, a11);
  v13 = v21;
  if ( (CachedProperty < 0 || v21) && psfParent && a9 )
  {
    if ( a2->pid != 10 )
      goto LABEL_9;
    v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( v14 )
    {
LABEL_9:
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))psfParent->lpVtbl->BindToObject)(
             psfParent,
             a9,
             0LL,
             &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
             &v20) >= 0 )
      {
        if ( (int)_GetCachedProperty(v20, a2, v18, 0LL, &v24) >= 0 )
        {
          CachedProperty = 0;
          v13 = 0;
          (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int128 *))(*(_QWORD *)a1 + 48LL))(
            a1,
            a2,
            &v24);
          PropVariantClear(a11);
          *(_OWORD *)&a11->vt = v24;
          a11->bstrblobVal.pData = v25;
        }
        ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
      }
    }
  }
  if ( a10 )
    *a10 = v13;
  if ( CachedProperty < 0 && v18 != 1 )
  {
    v21 = 0;
    v23 = 0LL;
    if ( !v22
      || !psfParent
      || !a5
      || !a6
      || ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, _QWORD, struct IItemStore *, struct tagITEMKEY *, IShellFolder *, struct IPropertyKeyStore **))v22->lpVtbl->SetValue)(
           v22,
           a2,
           0LL,
           a5,
           a6,
           psfParent,
           &v23) < 0
      || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v21) < 0
      || v21 <= 1 )
    {
      CachedProperty = ItemStore_ExtractProperty(a2, a5, a6, a7, psfParent, a9, a11);
      (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
        a1,
        a2,
        a11,
        0LL);
      goto LABEL_43;
    }
    v22 = 0LL;
    if ( a7 )
    {
      CachedProperty = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct IPropertyStore **))a7->lpVtbl->QueryInterface)(
                         a7,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v22);
    }
    else
    {
      CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                         a5,
                         a6,
                         psfParent,
                         0LL,
                         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                         &v20);
      if ( CachedProperty < 0 )
      {
LABEL_41:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
LABEL_43:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
        return (unsigned int)CachedProperty;
      }
      CachedProperty = _GetPropStoreForKeys(v20, v23, &v22);
      if ( CachedProperty < 0 )
        CachedProperty = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v20->lpVtbl->GetPropertyStore)(
                           v20,
                           32LL,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           &v22);
      ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
    }
    if ( CachedProperty >= 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int128 *))(*(_QWORD *)v23 + 32LL))(
               v23,
               (unsigned int)i,
               &v24) >= 0 )
        {
          if ( a2->pid != (_DWORD)v25 )
            goto LABEL_37;
          v16 = *(_QWORD *)&a2->fmtid.Data1 - v24;
          if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)v24 )
            v16 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&v24 + 1);
          if ( v16 )
          {
LABEL_37:
            if ( (int)ItemStore_GetCachedPropertyWithNoBatching(a1, &v24, v18, a5, a6, v22, psfParent, a9, 0LL, &v26) >= 0 )
              PropVariantClear(&v26);
          }
        }
      }
      CachedProperty = ItemStore_GetCachedPropertyWithNoBatching(a1, a2, v18, a5, a6, v22, psfParent, a9, 0LL, a11);
    }
    goto LABEL_41;
  }
  return (unsigned int)CachedProperty;
}
