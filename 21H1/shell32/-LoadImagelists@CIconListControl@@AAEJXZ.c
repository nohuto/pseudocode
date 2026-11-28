/*
 * XREFs of ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02
 * Callers:
 *     ?v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z @ 0x698BDCD0 (-v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UAGJXZ @ 0x69B0D800 (-OnDPIChanged@CIconListControl@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AAEJPAPAUIPropertyStore@@@Z @ 0x698BE27A (-_GetPropertyStoreFromValue@CIconListControl@@AAEJPAPAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@PAI@Z @ 0x698E6000 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AAEJPAUIPropertyStore@@PAPAUIPropertyDes.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeLists@CIconListControl@@AAEJI@Z @ 0x698F70A1 (-_InitializeLists@CIconListControl@@AAEJI@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x698F7E8E (-_GetIconResourceString@CIconListControl@@AAEJPAUIPropertyDescription@@ABUtagPROPVARIANT@@AAV-$N.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z @ 0x69B0DE15 (-_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AAEXPAUIPropertyDescription@@PAUIPropertyStore@@@Z @ 0x69B0DF48 (-_AddToolTipToList@CIconListControl@@AAEXPAUIPropertyDescription@@PAUIPropertyStore@@@Z.c)
 */

void *__thiscall CIconListControl::LoadImagelists(CIconListControl *this)
{
  void *v2; // ebx
  LPVOID *v3; // edi
  void *v4; // eax
  void *v5; // esi
  CIconListControl *v6; // ecx
  void *PropertyDescriptionListFromStore; // esi
  void *v8; // esi
  struct IPropertyDescriptionList *v9; // esi
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // edi
  void *v11; // eax
  void *v12; // esi
  void *v13; // eax
  void *v14; // esi
  int v15; // ecx
  void *IconResourceString; // esi
  void *v17; // eax
  unsigned int v19; // [esp+0h] [ebp-80h]
  const char *v20; // [esp+4h] [ebp-7Ch]
  int v21; // [esp+8h] [ebp-78h]
  int v22[3]; // [esp+10h] [ebp-70h] BYREF
  unsigned int v23; // [esp+1Ch] [ebp-64h]
  CIconListControl *v24; // [esp+20h] [ebp-60h]
  unsigned int v25[5]; // [esp+24h] [ebp-5Ch] BYREF
  PROPVARIANT propvarIn; // [esp+38h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+48h] [ebp-38h] BYREF
  unsigned int v28; // [esp+58h] [ebp-28h] BYREF
  struct IPropertyDescriptionList *v29; // [esp+5Ch] [ebp-24h] BYREF
  LPVOID pv; // [esp+60h] [ebp-20h] BYREF
  void *ppvObj; // [esp+64h] [ebp-1Ch] BYREF
  struct IPropertyStore *v32; // [esp+68h] [ebp-18h] BYREF
  struct IPropertyDescription *v33[4]; // [esp+6Ch] [ebp-14h] BYREF
  int v34; // [esp+7Ch] [ebp-4h]

  v24 = this;
  v2 = 0;
  v32 = 0;
  v34 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
  if ( CIconListControl::_GetPropertyStoreFromValue(this, &v32) >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    LOBYTE(v34) = 1;
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, int *, PROPVARIANT *))v32->lpVtbl->GetValue)(
           v32->lpVtbl->GetValue,
           v32,
           PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) >= 0 )
    {
      v3 = (LPVOID *)v24;
      v4 = (void *)PropVariantToUInt32(&propvarIn, (ULONG *)v24 + 61);
      v5 = v4;
      if ( (int)v4 >= 0 )
      {
        v29 = 0;
        LOBYTE(v34) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v29);
        PropertyDescriptionListFromStore = (void *)CIconListControl::_GetPropertyDescriptionListFromStore(
                                                     v6,
                                                     v32,
                                                     &v29,
                                                     &v28);
        if ( (int)PropertyDescriptionListFromStore >= 0
          && (PropertyDescriptionListFromStore = (void *)CIconListControl::_InitializeLists(v24, v28),
              (int)PropertyDescriptionListFromStore >= 0) )
        {
          ppvObj = 0;
          LOBYTE(v34) = 3;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppvObj);
          v8 = (void *)SHGetImageList(-1, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
          if ( (int)v8 >= 0
            && (v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)ppvObj + 128))(
                               *(_DWORD *)(*(_DWORD *)ppvObj + 128),
                               ppvObj,
                               *((_DWORD *)v24 + 58),
                               *((_DWORD *)v24 + 59)),
                (int)v8 >= 0) )
          {
            memset(v22, 0, sizeof(v22));
            LOBYTE(v34) = 4;
            v23 = 0;
            if ( v28 )
            {
              while ( 1 )
              {
                v33[0] = 0;
                LOBYTE(v34) = 5;
                v9 = v29;
                GetAt = v29->lpVtbl->GetAt;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v33);
                v11 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescriptionList *, UINT, const IID *const, void **), struct IPropertyDescriptionList *, unsigned int, GUID *, struct IPropertyDescription **))GetAt)(
                                GetAt,
                                v9,
                                v23,
                                &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                v33);
                v12 = v11;
                if ( (int)v11 < 0 )
                  break;
                ((void (__thiscall *)(HRESULT (__stdcall *)(IPropertyDescription *, PROPERTYKEY *), struct IPropertyDescription *, unsigned int *))v33[0]->lpVtbl->GetPropertyKey)(
                  v33[0]->lpVtbl->GetPropertyKey,
                  v33[0],
                  v25);
                memset(&pvar, 0, sizeof(pvar));
                LOBYTE(v34) = 6;
                v13 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *), struct IPropertyStore *, unsigned int *, PROPVARIANT *))v32->lpVtbl->GetValue)(
                                v32->lpVtbl->GetValue,
                                v32,
                                v25,
                                &pvar);
                v14 = v13;
                if ( (int)v13 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
                    v13,
                    v19,
                    v20,
                    v21);
                  v2 = v14;
                  goto LABEL_33;
                }
                if ( pvar.vt )
                {
LABEL_18:
                  pv = 0;
                  LOBYTE(v34) = 7;
                  CoTaskMemFree(0);
                  v3 = (LPVOID *)v24;
                  IconResourceString = (void *)CIconListControl::_GetIconResourceString(
                                                 v33[0],
                                                 (int)&pvar,
                                                 (int)v22,
                                                 (int)&pv);
                  if ( (int)IconResourceString < 0 )
                    goto LABEL_31;
                  v17 = pv;
                  if ( pv )
                  {
                    IconResourceString = (void *)CIconListControl::_AddIconToList(
                                                   (CIconListControl *)v3,
                                                   (struct IImageList *)ppvObj,
                                                   (unsigned __int16 *)pv);
                    if ( (int)IconResourceString < 0 )
                    {
LABEL_31:
                      wil::details::in1diag3::Return_Hr(
                        (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
                        IconResourceString,
                        v19,
                        v20,
                        v21);
                      v2 = IconResourceString;
                      LOBYTE(v34) = 8;
                      CoTaskMemFree(pv);
LABEL_33:
                      PropVariantClear(&pvar);
                      goto LABEL_35;
                    }
                    CIconListControl::_AddToolTipToList((CIconListControl *)v3, v33[0], v32);
                    v17 = pv;
                  }
                  LOBYTE(v34) = 9;
                  CoTaskMemFree(v17);
                }
                else
                {
                  v15 = 0;
                  while ( v25[v15] == *(&_GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 + v15) )
                  {
                    if ( ++v15 == 4 )
                      goto LABEL_18;
                  }
                  v3 = (LPVOID *)v24;
                }
                PropVariantClear(&pvar);
                LOBYTE(v34) = 4;
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v33);
                if ( ++v23 >= v28 )
                  goto LABEL_25;
              }
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
                v11,
                v19,
                v20,
                v21);
              v2 = v12;
LABEL_35:
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v33);
            }
            else
            {
LABEL_25:
              CoTaskMemFree(v3[55]);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(v3 + 55);
            }
            LOBYTE(v34) = 10;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v22);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
              v8,
              v19,
              v20,
              v21);
            v2 = v8;
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppvObj);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
            PropertyDescriptionListFromStore,
            v19,
            v20,
            v21);
          v2 = PropertyDescriptionListFromStore;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v29);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
          v4,
          v19,
          v20,
          v21);
        v2 = v5;
      }
    }
    PropVariantClear(&propvarIn);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
  return v2;
}
