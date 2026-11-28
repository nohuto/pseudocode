/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UAGJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x100C6E53 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QAEJPAUIPropertySet@C.c)
 *     ?get_TileActivatedInfo@CLaunchActivatedEventArgs@@UAGJPAPAUITileActivatedInfo@Activation@ApplicationModel@Windows@@@Z @ 0x100C7290 (-get_TileActivatedInfo@CLaunchActivatedEventArgs@@UAGJPAPAUITileActivatedInfo@Activation@Applica.c)
 *     ?get_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x100C72B0 (-get_AppExtensionId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x100C72D0 (-get_AppUserModelId@CActionArgsImpl@Actions@ApplicationModel@Windows@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *ActivationFactory; // eax
  int v5; // edi
  int v6; // esi
  int (__stdcall *v7)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *); // edi
  void *AppUserModelId; // eax
  int v9; // eax
  int (__stdcall *v10)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *); // edi
  void *AppExtensionId; // eax
  int (__stdcall *v12)(CLaunchActivatedEventArgs *__hidden, struct Windows::ApplicationModel::Activation::ITileActivatedInfo **); // esi
  void *TileActivatedInfo; // eax
  int v14; // edi
  void *v15; // eax
  int v16; // ebx
  CHostExperienceManager *v17; // edi
  void *v18; // eax
  int v19; // edi
  int v20; // eax
  int v21; // ebx
  CHostExperienceManager *v22; // edi
  int v23; // eax
  struct Windows::ApplicationModel::Activation::ITileActivatedInfo *v24; // ebx
  struct Windows::ApplicationModel::Activation::ITileActivatedInfo *v25; // ecx
  int v27; // edi
  int v28; // eax
  Windows::ApplicationModel::Actions::CActionArgsImpl *v29; // [esp+2Eh] [ebp-98h]
  Windows::ApplicationModel::Actions::CActionArgsImpl *v30; // [esp+2Eh] [ebp-98h]
  CLaunchActivatedEventArgs *v31; // [esp+2Eh] [ebp-98h]
  void *v32; // [esp+32h] [ebp-94h]
  unsigned int v33; // [esp+36h] [ebp-90h]
  const char *v34; // [esp+3Ah] [ebp-8Ch]
  int v35; // [esp+3Eh] [ebp-88h]
  int v36; // [esp+42h] [ebp-84h] BYREF
  int v37; // [esp+46h] [ebp-80h] BYREF
  struct Windows::ApplicationModel::Activation::ITileActivatedInfo *v38; // [esp+4Ah] [ebp-7Ch] BYREF
  HSTRING string; // [esp+4Eh] [ebp-78h] BYREF
  HSTRING newString; // [esp+52h] [ebp-74h] BYREF
  int v41; // [esp+56h] [ebp-70h] BYREF
  CHostExperienceManager *v42; // [esp+5Ah] [ebp-6Ch] BYREF
  CHostExperienceManager *v43; // [esp+5Eh] [ebp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+62h] [ebp-64h] BYREF
  int v45; // [esp+76h] [ebp-50h]
  HSTRING_HEADER v46; // [esp+7Ah] [ebp-4Ch] BYREF
  int v47; // [esp+8Eh] [ebp-38h]
  HSTRING_HEADER v48; // [esp+92h] [ebp-34h] BYREF
  int v49; // [esp+A6h] [ebp-20h]
  HSTRING_HEADER v50; // [esp+AAh] [ebp-1Ch] BYREF
  int v51; // [esp+BEh] [ebp-8h]

  v2 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 164),
         a2);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v37 = 0;
    v41 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
    ActivationFactory = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Foundation::Collections::IPropertySet *, GUID *, int *))a2)(
                                  **(_DWORD **)a2,
                                  a2,
                                  &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  &v37);
    v5 = (int)ActivationFactory;
    if ( (int)ActivationFactory < 0
      || (v45 = 0,
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.PropertyValue",
            0x21u,
            0x20u),
          v6 = v45,
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41),
          ActivationFactory = (void *)RoGetActivationFactory(v6, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v41),
          v5 = (int)ActivationFactory,
          (int)ActivationFactory < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        ActivationFactory,
        v33,
        v34,
        v35);
      goto LABEL_25;
    }
    WindowsDeleteString(0);
    newString = 0;
    v7 = *(int (__stdcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *))(*((_DWORD *)this - 2) + 24);
    v29 = (CLaunchActivatedEventArgs *)((char *)this - 8);
    if ( v7 == Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId )
      AppUserModelId = (void *)Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppUserModelId(v29, &newString);
    else
      AppUserModelId = (void *)((int (__thiscall *)(int (__stdcall *)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *), Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING *))v7)(
                                 v7,
                                 v29,
                                 &newString);
    v5 = (int)AppUserModelId;
    if ( (int)AppUserModelId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        AppUserModelId,
        v33,
        v34,
        v35);
      goto LABEL_24;
    }
    WindowsDeleteString(0);
    v9 = *((_DWORD *)this - 2);
    string = 0;
    v10 = *(int (__stdcall **)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *))(v9 + 28);
    v30 = (CLaunchActivatedEventArgs *)((char *)this - 8);
    if ( v10 == Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppExtensionId )
      AppExtensionId = (void *)Windows::ApplicationModel::Actions::CActionArgsImpl::get_AppExtensionId(v30, &string);
    else
      AppExtensionId = (void *)((int (__thiscall *)(int (__stdcall *)(Windows::ApplicationModel::Actions::CActionArgsImpl *__hidden, HSTRING *), Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING *))v10)(
                                 v10,
                                 v30,
                                 &string);
    v5 = (int)AppExtensionId;
    if ( (int)AppExtensionId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        AppExtensionId,
        v33,
        v34,
        v35);
LABEL_23:
      WindowsDeleteString(string);
      string = 0;
LABEL_24:
      WindowsDeleteString(newString);
      newString = 0;
LABEL_25:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      return (void *)v5;
    }
    v38 = 0;
    v12 = *(int (__stdcall **)(CLaunchActivatedEventArgs *__hidden, struct Windows::ApplicationModel::Activation::ITileActivatedInfo **))(*((_DWORD *)this - 1) + 24);
    v31 = (CLaunchActivatedEventArgs *)((char *)this - 4);
    if ( v12 == CLaunchActivatedEventArgs::get_TileActivatedInfo )
      TileActivatedInfo = (void *)CLaunchActivatedEventArgs::get_TileActivatedInfo(v31, &v38);
    else
      TileActivatedInfo = (void *)((int (__thiscall *)(int (__stdcall *)(CLaunchActivatedEventArgs *__hidden, struct Windows::ApplicationModel::Activation::ITileActivatedInfo **), CLaunchActivatedEventArgs *, struct Windows::ApplicationModel::Activation::ITileActivatedInfo **))v12)(
                                    v12,
                                    v31,
                                    &v38);
    v5 = (int)TileActivatedInfo;
    if ( (int)TileActivatedInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        TileActivatedInfo,
        v33,
        v34,
        v35);
LABEL_21:
      v25 = v38;
      if ( v38 )
      {
        v38 = 0;
        (*(void (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Activation::ITileActivatedInfo *))(*(_DWORD *)v25 + 8))(
          *(_DWORD *)(*(_DWORD *)v25 + 8),
          v25);
      }
      goto LABEL_23;
    }
    v43 = 0;
    v14 = v41;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, CHostExperienceManager **))(*(_DWORD *)v14 + 72))(
                    *(_DWORD *)(*(_DWORD *)v14 + 72),
                    v14,
                    newString,
                    &v43);
    v5 = (int)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v15,
        v33,
        v34,
        v35);
      goto LABEL_20;
    }
    v16 = v37;
    v17 = v43;
    v47 = 0;
    HIBYTE(v36) = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v46, L"Arguments", 0xAu, 9u);
    v18 = (void *)(*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v16 + 40))(
                    *(_DWORD *)(*(_DWORD *)v16 + 40),
                    v16,
                    v47,
                    v17,
                    (char *)&v36 + 3);
    v5 = (int)v18;
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        v18,
        v33,
        v34,
        v35);
      goto LABEL_20;
    }
    v42 = 0;
    v19 = v41;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v42);
    v20 = (*(int (__thiscall **)(_DWORD, int, HSTRING, CHostExperienceManager **))(*(_DWORD *)v19 + 72))(
            *(_DWORD *)(*(_DWORD *)v19 + 72),
            v19,
            string,
            &v42);
    v5 = v20;
    if ( v20 < 0 )
    {
      v32 = (void *)v20;
    }
    else
    {
      v21 = v37;
      v22 = v42;
      v49 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"TileId", 7u, 6u);
      v23 = (*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager *, char *))(*(_DWORD *)v21 + 40))(
              *(_DWORD *)(*(_DWORD *)v21 + 40),
              v21,
              v49,
              v22,
              (char *)&v36 + 3);
      v5 = v23;
      if ( v23 < 0 )
      {
        v32 = (void *)v23;
      }
      else
      {
        v24 = v38;
        if ( !v38
          || (v27 = v37,
              v51 = 0,
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v50, L"TileActivatedInfo", 0x12u, 0x11u),
              v28 = (*(int (__thiscall **)(_DWORD, int, int, struct Windows::ApplicationModel::Activation::ITileActivatedInfo *, char *))(*(_DWORD *)v27 + 40))(
                      *(_DWORD *)(*(_DWORD *)v27 + 40),
                      v27,
                      v51,
                      v24,
                      (char *)&v36 + 3),
              v5 = v28,
              v28 >= 0) )
        {
          v5 = 0;
LABEL_19:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v42);
LABEL_20:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v43);
          goto LABEL_21;
        }
        v32 = (void *)v28;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      v32,
      v33,
      v34,
      v35);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    v2,
    v33,
    v34,
    v35);
  return v3;
}
