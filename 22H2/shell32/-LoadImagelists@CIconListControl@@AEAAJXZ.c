/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18002E304
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18002E1D0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180310640 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180017458 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18002E620 (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18002EBFC (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18002ECAC (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     SHGetImageList @ 0x1800626D0 (SHGetImageList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180310E14 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x180310FB0 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // ebx
  struct IPropertyStore *v3; // rcx
  HRESULT v5; // eax
  CIconListControl *v6; // rcx
  int PropertyDescriptionListFromStore; // eax
  HRESULT v8; // eax
  unsigned int v9; // r14d
  struct IPropertyDescriptionList *v10; // rbx
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  int IconResourceString; // eax
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // [rsp+28h] [rbp-69h]
  __int64 v21[3]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyDescription *v23; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyStore *v24; // [rsp+60h] [rbp-31h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  struct IPropertyDescriptionList *v27; // [rsp+78h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v30[3]; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v24 = 0LL;
  if ( (int)CIconListControl::_GetPropertyStoreFromValue(this, &v24) < 0 )
  {
    v2 = 0;
    goto LABEL_3;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v24->lpVtbl->GetValue)(
         v24,
         &PKEY_PropList_StatusIconsDisplayFlag,
         &propvarIn) < 0 )
  {
    v2 = 0;
    goto LABEL_24;
  }
  v5 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
  v2 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3B,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v5,
      v20);
    goto LABEL_24;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v6, v24, &v27, &v22);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v17 = 3136LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore,
      v20);
    goto LABEL_23;
  }
  PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v22);
  v2 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    v17 = 3137LL;
    goto LABEL_32;
  }
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvObj);
  v8 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
  v2 = v8;
  if ( v8 < 0 )
  {
    v18 = 3141LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
           ppvObj,
           *((unsigned int *)this + 95),
           *((unsigned int *)this + 96));
    v2 = v8;
    if ( v8 >= 0 )
    {
      memset(v21, 0, sizeof(v21));
      v9 = 0;
      if ( v22 )
      {
        while ( 1 )
        {
          v23 = 0LL;
          v10 = v27;
          GetAt = v27->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
          v12 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))GetAt)(
                  v10,
                  v9,
                  &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                  &v23);
          v2 = v12;
          if ( v12 < 0 )
            break;
          ((void (__fastcall *)(struct IPropertyDescription *, _QWORD *))v23->lpVtbl->GetPropertyKey)(v23, v30);
          memset(&pvar, 0, sizeof(pvar));
          v13 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))v24->lpVtbl->GetValue)(
                  v24,
                  v30,
                  &pvar);
          v2 = v13;
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC53,
              (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v13,
              v20);
            goto LABEL_42;
          }
          if ( pvar.vt )
            goto LABEL_25;
          v14 = v30[0] - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
          if ( v30[0] == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
            v14 = v30[1] - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
          if ( !v14 )
          {
LABEL_25:
            pv = 0LL;
            CoTaskMemFree(0LL);
            IconResourceString = CIconListControl::_GetIconResourceString(
                                   (_DWORD)this,
                                   (_DWORD)v23,
                                   (unsigned int)&pvar,
                                   (unsigned int)v21,
                                   (__int64)&pv);
            v2 = IconResourceString;
            if ( IconResourceString < 0 )
            {
              v19 = 3162LL;
LABEL_40:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)IconResourceString,
                v20);
              CoTaskMemFree(pv);
LABEL_42:
              PropVariantClear(&pvar);
              goto LABEL_44;
            }
            v16 = pv;
            if ( pv )
            {
              IconResourceString = CIconListControl::_AddIconToList(
                                     this,
                                     (struct IImageList *)ppvObj,
                                     (unsigned __int16 *)pv);
              v2 = IconResourceString;
              if ( IconResourceString < 0 )
              {
                v19 = 3165LL;
                goto LABEL_40;
              }
              CIconListControl::_AddToolTipToList(this, v23, v24);
              v16 = pv;
            }
            CoTaskMemFree(v16);
          }
          PropVariantClear(&pvar);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
          if ( ++v9 >= v22 )
            goto LABEL_20;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC4E,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v12,
          v20);
LABEL_44:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      else
      {
LABEL_20:
        CoTaskMemFree(*((LPVOID *)this + 45));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
          v21,
          (_QWORD *)this + 45);
        v2 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v21);
      goto LABEL_22;
    }
    v18 = 3143LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)(unsigned int)v8,
    v20);
LABEL_22:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvObj);
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
LABEL_24:
  PropVariantClear(&propvarIn);
LABEL_3:
  v3 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v3->lpVtbl->Release)(v3);
  }
  return v2;
}
