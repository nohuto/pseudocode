/*
 * XREFs of ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnknown@@PAPAUIJumpListItem@235@@Z @ 0x100D4301 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x100D4A3A (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprop.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z @ 0x100D4B49 (--$-0$0CE@@StringReference@Internal@Windows@@QAE@AAY0CE@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x1012BC93 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void *__thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  void *As; // eax
  void *v4; // esi
  void *v5; // eax
  void *v6; // eax
  void (__stdcall *v7)(LPVOID); // edi
  void *v8; // eax
  int v9; // esi
  void *ActivationFactory; // eax
  int v11; // edi
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  void *v16; // eax
  const unsigned __int16 *v17; // ecx
  int v18; // esi
  void *v19; // eax
  int v20; // edi
  int v21; // eax
  int v22[5]; // [esp-18h] [ebp-DCh] BYREF
  PWSTR *v23; // [esp-4h] [ebp-C8h]
  Microsoft::WRL::Wrappers::Details *v24; // [esp+0h] [ebp-C4h]
  char *v25; // [esp+4h] [ebp-C0h]
  HSTRING v26; // [esp+8h] [ebp-BCh]
  int v27; // [esp+10h] [ebp-B4h] BYREF
  void (__stdcall *v28)(LPVOID); // [esp+14h] [ebp-B0h] BYREF
  int v29; // [esp+18h] [ebp-ACh] BYREF
  void (__stdcall *v30)(LPVOID); // [esp+1Ch] [ebp-A8h] BYREF
  int v31; // [esp+20h] [ebp-A4h] BYREF
  void (__stdcall *v32)(LPVOID); // [esp+24h] [ebp-A0h] BYREF
  int v33; // [esp+28h] [ebp-9Ch] BYREF
  void (__stdcall *v34)(LPVOID); // [esp+2Ch] [ebp-98h] BYREF
  int v35; // [esp+30h] [ebp-94h] BYREF
  int v36; // [esp+34h] [ebp-90h] BYREF
  int v37; // [esp+38h] [ebp-8Ch] BYREF
  int v38; // [esp+3Ch] [ebp-88h] BYREF
  int v39; // [esp+40h] [ebp-84h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem **v40; // [esp+44h] [ebp-80h] BYREF
  int v41; // [esp+48h] [ebp-7Ch] BYREF
  int v42; // [esp+4Ch] [ebp-78h] BYREF
  int v43; // [esp+50h] [ebp-74h] BYREF
  int v44; // [esp+54h] [ebp-70h] BYREF
  int v45; // [esp+58h] [ebp-6Ch] BYREF
  HSTRING v46; // [esp+5Ch] [ebp-68h] BYREF
  HSTRING v47; // [esp+60h] [ebp-64h] BYREF
  int v48; // [esp+64h] [ebp-60h] BYREF
  HSTRING v49; // [esp+68h] [ebp-5Ch] BYREF
  HSTRING string; // [esp+6Ch] [ebp-58h] BYREF
  int v51; // [esp+70h] [ebp-54h] BYREF
  int v52; // [esp+74h] [ebp-50h] BYREF
  int v53; // [esp+78h] [ebp-4Ch] BYREF
  HSTRING v54; // [esp+7Ch] [ebp-48h] BYREF
  int v55; // [esp+80h] [ebp-44h] BYREF
  HSTRING v56; // [esp+84h] [ebp-40h] BYREF
  HSTRING v57; // [esp+9Ch] [ebp-28h] BYREF
  int v58; // [esp+C0h] [ebp-4h]

  v40 = a3;
  v41 = 0;
  *a3 = 0;
  v58 = 0;
  v23 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v41);
  qmemcpy(v22, PKEY_AppUserModel_DestListProvidedTitle, sizeof(v22));
  As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                 v22[0],
                 v22[1],
                 v22[2],
                 v22[3],
                 v22[4],
                 v23);
  v4 = As;
  if ( (int)As < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      As,
      (unsigned int)v24,
      v25,
      (int)v26);
    goto LABEL_36;
  }
  v46 = 0;
  LOBYTE(v58) = 1;
  v39 = v41;
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v46, (const WCHAR **)&v39, v53);
  v4 = v5;
  if ( (int)v5 >= 0 )
  {
    v42 = 0;
    LOBYTE(v58) = 2;
    v23 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v42);
    qmemcpy(v22, PKEY_AppUserModel_ActivationContext, sizeof(v22));
    v6 = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                   v22[0],
                   v22[1],
                   v22[2],
                   v22[3],
                   v22[4],
                   v23);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v6,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
      goto LABEL_33;
    }
    v47 = 0;
    LOBYTE(v58) = 3;
    v38 = v42;
    v8 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v47, (const WCHAR **)&v38, v53);
    v4 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v8,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
LABEL_32:
      LOBYTE(v58) = 2;
      WindowsDeleteString(v47);
      v47 = 0;
LABEL_33:
      LOBYTE(v58) = 1;
      if ( v42 )
      {
        v29 = v42;
        v28 = v7;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v29);
      }
      goto LABEL_35;
    }
    v48 = 0;
    LOBYTE(v58) = 4;
    v9 = *(_DWORD *)Windows::Internal::StringReference::StringReference(&v57, L"Windows.UI.StartScreen.JumpListItem");
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
    ActivationFactory = (void *)RoGetActivationFactory(v9, &_GUID_f1bfc4e8_c7aa_49cb_8dde_ecfccd7ad7e4, &v48);
    v4 = ActivationFactory;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        ActivationFactory,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
LABEL_31:
      LOBYTE(v58) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
      goto LABEL_32;
    }
    v55 = 0;
    LOBYTE(v58) = 5;
    v11 = v48;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v55);
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING, int *))(*(_DWORD *)v11 + 24))(
                    *(_DWORD *)(*(_DWORD *)v11 + 24),
                    v11,
                    v47,
                    v46,
                    &v55);
    v4 = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v12,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
LABEL_30:
      LOBYTE(v58) = 4;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v55);
      goto LABEL_31;
    }
    v43 = 0;
    LOBYTE(v58) = 6;
    v23 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v43);
    qmemcpy(v22, PKEY_AppUserModel_DestListProvidedDescription, sizeof(v22));
    v13 = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                    v22[0],
                    v22[1],
                    v22[2],
                    v22[3],
                    v22[4],
                    v23);
    v4 = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v13,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
      goto LABEL_28;
    }
    v49 = 0;
    LOBYTE(v58) = 7;
    v37 = v43;
    v4 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v49, (const WCHAR **)&v37, v53);
    if ( (int)v4 < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v55 + 40))(
                         *(_DWORD *)(*(_DWORD *)v55 + 40),
                         v55,
                         v49),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v4,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
LABEL_27:
      LOBYTE(v58) = 6;
      WindowsDeleteString(v49);
      v49 = 0;
LABEL_28:
      LOBYTE(v58) = 5;
      if ( v43 )
      {
        v31 = v43;
        v30 = v7;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
      }
      goto LABEL_30;
    }
    v44 = 0;
    LOBYTE(v58) = 8;
    v23 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v44);
    qmemcpy(v22, PKEY_AppUserModel_DestListProvidedGroupName, sizeof(v22));
    v14 = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                    v22[0],
                    v22[1],
                    v22[2],
                    v22[3],
                    v22[4],
                    v23);
    v4 = v14;
    if ( (int)v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v14,
        (unsigned int)v24,
        v25,
        (int)v26);
      v7 = CoTaskMemFree;
      goto LABEL_25;
    }
    string = 0;
    LOBYTE(v58) = 9;
    v36 = v44;
    v4 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v36, v53);
    if ( (int)v4 < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v55 + 56))(
                         *(_DWORD *)(*(_DWORD *)v55 + 56),
                         v55,
                         string),
          (int)v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        v4,
        (unsigned int)v24,
        v25,
        (int)v26);
      goto LABEL_23;
    }
    v45 = 0;
    LOBYTE(v58) = 10;
    v23 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v45);
    qmemcpy(v22, PKEY_AppUserModel_DestListLogoUri, sizeof(v22));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           v22[0],
           v22[1],
           v22[2],
           v22[3],
           v22[4],
           v23) >= 0 )
    {
      v54 = 0;
      LOBYTE(v58) = 11;
      v35 = v45;
      v16 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&v54, (const WCHAR **)&v35, v53);
      v4 = v16;
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          v16,
          (unsigned int)v24,
          v25,
          (int)v26);
LABEL_50:
        LOBYTE(v58) = 10;
        WindowsDeleteString(v54);
        v54 = 0;
        goto LABEL_54;
      }
      if ( v54 && Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v24, (HSTRING)v25, v26) )
      {
        v51 = 0;
        LOBYTE(v58) = 12;
        v18 = *(_DWORD *)Windows::Internal::StringReference::StringReference(&v56, (const unsigned __int16 (*)[23])v17);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
        v19 = (void *)RoGetActivationFactory(v18, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v51);
        v4 = v19;
        if ( (int)v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            v19,
            (unsigned int)v24,
            v25,
            (int)v26);
LABEL_49:
          LOBYTE(v58) = 11;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
          goto LABEL_50;
        }
        v52 = 0;
        LOBYTE(v58) = 13;
        v20 = v51;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
        v4 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, int *))(*(_DWORD *)v20 + 24))(
                       *(_DWORD *)(*(_DWORD *)v20 + 24),
                       v20,
                       v54,
                       &v52);
        if ( (int)v4 < 0
          || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v55 + 64))(
                             *(_DWORD *)(*(_DWORD *)v55 + 64),
                             v55,
                             v52),
              (int)v4 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            v4,
            (unsigned int)v24,
            v25,
            (int)v26);
          LOBYTE(v58) = 12;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
          goto LABEL_49;
        }
        LOBYTE(v58) = 12;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v52);
        LOBYTE(v58) = 11;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
      }
      LOBYTE(v58) = 10;
      WindowsDeleteString(v54);
      v54 = 0;
    }
    v4 = 0;
    v21 = v55;
    v55 = 0;
    *v40 = (struct Windows::UI::StartScreen::IJumpListItem *)v21;
LABEL_54:
    LOBYTE(v58) = 9;
    if ( v45 )
    {
      v7 = CoTaskMemFree;
      v40 = (struct Windows::UI::StartScreen::IJumpListItem **)v45;
      v34 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v34, &v40);
      goto LABEL_24;
    }
LABEL_23:
    v7 = CoTaskMemFree;
LABEL_24:
    LOBYTE(v58) = 8;
    WindowsDeleteString(string);
    string = 0;
LABEL_25:
    LOBYTE(v58) = 7;
    if ( v44 )
    {
      v33 = v44;
      v32 = v7;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v33);
    }
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    v5,
    (unsigned int)v24,
    v25,
    (int)v26);
LABEL_35:
  LOBYTE(v58) = 0;
  WindowsDeleteString(v46);
  v46 = 0;
LABEL_36:
  v58 = -1;
  if ( v41 )
  {
    v27 = v41;
    v53 = (int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v53, &v27);
  }
  return v4;
}
