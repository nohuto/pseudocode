/*
 * XREFs of ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YGJPBG0U_GUID@@PAUIInspectable@@0PAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAK@Z @ 0x1025A8E3
 * Callers:
 *     _lambda_d3343507d91c224a4894e5f9f7df72af_::operator() @ 0x101433D7 (_lambda_d3343507d91c224a4894e5f9f7df72af_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$0EC@@StringReference@Internal@Windows@@QAE@AAY0EC@$$CBG@Z @ 0x1025A3A1 (--$-0$0EC@@StringReference@Internal@Windows@@QAE@AAY0EC@$$CBG@Z.c)
 *     ??$ActivateInstance@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIApplicationActivationProperties@Private@Activation@ApplicationModel@1@@Z @ 0x1025A565 (--$ActivateInstance@UIApplicationActivationProperties@Private@Activation@ApplicationModel@Window.c)
 *     ?GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PAPAUIBuffer@Streams@Storage@4@PAW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x1025AC4D (-GetSeralizedPropertysetAndActivateOptions@@YGJPBGPAUIPropertySet@Collections@Foundation@Windows.c)
 */

void *__fastcall ActivateExtensionForExperienceWithPropertySetAndPlugin(
        const WCHAR *a1,
        const WCHAR *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  int v11; // esi
  void *v12; // eax
  void *SeralizedPropertysetAndActivateOptions; // esi
  HSTRING v14; // esi
  void *v15; // eax
  int v16; // edx
  const unsigned __int16 *v17; // ecx
  HSTRING v18; // esi
  void *ActivationFactory; // eax
  int v20; // ebx
  int v21; // esi
  unsigned int v23; // [esp+0h] [ebp-BCh]
  const char *v24; // [esp+4h] [ebp-B8h]
  int v25; // [esp+8h] [ebp-B4h]
  HSTRING sourceStringa; // [esp+18h] [ebp-A4h]
  int v29; // [esp+1Ch] [ebp-A0h] BYREF
  int v30; // [esp+20h] [ebp-9Ch] BYREF
  int v31; // [esp+24h] [ebp-98h] BYREF
  int v32; // [esp+28h] [ebp-94h] BYREF
  int v33; // [esp+2Ch] [ebp-90h] BYREF
  int v34; // [esp+30h] [ebp-8Ch] BYREF
  HSTRING v35; // [esp+34h] [ebp-88h] BYREF
  HSTRING v36; // [esp+4Ch] [ebp-70h] BYREF
  HSTRING v37; // [esp+64h] [ebp-58h] BYREF
  HSTRING string; // [esp+7Ch] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+80h] [ebp-3Ch] BYREF
  HSTRING_HEADER v40; // [esp+94h] [ebp-28h] BYREF
  int v41; // [esp+A8h] [ebp-14h]
  int v42; // [esp+B8h] [ebp-4h]
  int retaddr; // [esp+C0h] [ebp+4h]

  v33 = a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v33);
  v42 = 0;
  if ( v33
    || (v41 = 0,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v40,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        v11 = v41,
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33),
        v12 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(
                        &v33,
                        v11,
                        0),
        SeralizedPropertysetAndActivateOptions = v12,
        (int)v12 >= 0) )
  {
    v34 = 0;
    LOBYTE(v42) = 1;
    if ( WindowsCreateStringReference(
           L"Windows.ApplicationModel.Activation.Private.ApplicationActivationProperties",
           0x4Bu,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0);
    v14 = string;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
    v15 = (void *)Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Activation::Private::IApplicationActivationProperties>(
                    &v34,
                    (int)v14,
                    0);
    SeralizedPropertysetAndActivateOptions = v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        305,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v15,
        v23,
        v24,
        v25);
LABEL_22:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
      goto LABEL_23;
    }
    v31 = 0;
    LOBYTE(v42) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v31);
    SeralizedPropertysetAndActivateOptions = (void *)GetSeralizedPropertysetAndActivateOptions(a4, v33, 0, &v31, &v29);
    if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
    {
      SeralizedPropertysetAndActivateOptions = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v34 + 28))(
                                                         *(_DWORD *)(*(_DWORD *)v34 + 28),
                                                         v34,
                                                         v29);
      if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
      {
        SeralizedPropertysetAndActivateOptions = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v34 + 52))(
                                                           *(_DWORD *)(*(_DWORD *)v34 + 52),
                                                           v34,
                                                           v31);
        if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
        {
          v32 = 0;
          LOBYTE(v42) = 3;
          v18 = *Windows::Internal::StringReference::StringReference(&v35, (const unsigned __int16 (*)[66])v17);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          ActivationFactory = (void *)RoGetActivationFactory(v18, &_GUID_193d1b8e_e23f_4e26_b40f_3b91a99b383f, &v32);
          SeralizedPropertysetAndActivateOptions = ActivationFactory;
          if ( (int)ActivationFactory >= 0 )
          {
            v30 = 0;
            LOBYTE(v42) = 4;
            v20 = v32;
            v29 = v32;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
            v21 = v34;
            Windows::Internal::StringReference::_ConstructorHelper(&v37, a2);
            sourceStringa = v37;
            Windows::Internal::StringReference::_ConstructorHelper(&v36, a1);
            SeralizedPropertysetAndActivateOptions = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING, int, int, int, int, int, int, _DWORD, _DWORD, int *))(*(_DWORD *)v20 + 36))(
                                                               *(_DWORD *)(*(_DWORD *)v20 + 36),
                                                               v29,
                                                               v36,
                                                               sourceStringa,
                                                               a8,
                                                               a9,
                                                               a10,
                                                               a11,
                                                               a3,
                                                               v21,
                                                               0,
                                                               0,
                                                               &v30);
            if ( (int)SeralizedPropertysetAndActivateOptions >= 0 )
              SeralizedPropertysetAndActivateOptions = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              317,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
              ActivationFactory,
              v23,
              v24,
              v25);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          goto LABEL_21;
        }
        v16 = 314;
      }
      else
      {
        v16 = 313;
      }
    }
    else
    {
      v16 = 309;
    }
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      SeralizedPropertysetAndActivateOptions,
      v23,
      v24,
      v25);
LABEL_21:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v31);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    301,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    v12,
    v23,
    v24,
    v25);
LABEL_23:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  return SeralizedPropertysetAndActivateOptions;
}
