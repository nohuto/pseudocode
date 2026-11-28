/*
 * XREFs of ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffer@Streams@Storage@Windows@@@Z @ 0x10315105
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z @ 0x10313802 (-ActivateApplication@ComponentUIHostedActivationManager@@AAEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x1009FC5C (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 */

void *__thiscall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(
        ComponentUIHostedActivationManager *this,
        struct Windows::Storage::Streams::IBuffer **a2)
{
  int v3; // esi
  void *v4; // eax
  void *v5; // esi
  int v6; // ecx
  void *v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  void *v11; // eax
  HSTRING v12; // esi
  DWORD CurrentProcessId; // eax
  int v14; // ecx
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  int v18; // edx
  const unsigned __int16 *v20; // [esp+0h] [ebp-D8h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-D8h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-D8h]
  const unsigned __int16 *v23; // [esp+0h] [ebp-D8h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-D8h]
  unsigned __int16 **v25; // [esp+4h] [ebp-D4h]
  char *v26; // [esp+4h] [ebp-D4h]
  char *v27; // [esp+4h] [ebp-D4h]
  char *v28; // [esp+4h] [ebp-D4h]
  char *v29; // [esp+4h] [ebp-D4h]
  int v30; // [esp+8h] [ebp-D0h]
  int v31; // [esp+10h] [ebp-C8h] BYREF
  int v32; // [esp+14h] [ebp-C4h] BYREF
  int v33; // [esp+18h] [ebp-C0h] BYREF
  int v34; // [esp+1Ch] [ebp-BCh] BYREF
  HSTRING_HEADER v35; // [esp+20h] [ebp-B8h] BYREF
  HSTRING_HEADER v36; // [esp+38h] [ebp-A0h] BYREF
  HSTRING v37; // [esp+4Ch] [ebp-8Ch]
  HSTRING_HEADER v38; // [esp+50h] [ebp-88h] BYREF
  HSTRING v39; // [esp+64h] [ebp-74h]
  HSTRING_HEADER v40; // [esp+68h] [ebp-70h] BYREF
  HSTRING v41; // [esp+7Ch] [ebp-5Ch]
  HSTRING_HEADER v42; // [esp+80h] [ebp-58h] BYREF
  HSTRING v43; // [esp+94h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+98h] [ebp-40h] BYREF
  int v45; // [esp+ACh] [ebp-2Ch]
  HSTRING_HEADER v46; // [esp+B0h] [ebp-28h] BYREF
  int v47; // [esp+C4h] [ebp-14h]
  int v48; // [esp+D4h] [ebp-4h]
  int retaddr; // [esp+DCh] [ebp+4h]

  v32 = 0;
  *a2 = 0;
  v48 = 0;
  v45 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v3 = v45;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  v4 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v32, v3, (int)a2);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v34 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v34);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v36,
      (PCWSTR *)off_10024EF0,
      (const unsigned __int16 *)v33,
      v20,
      v25);
    v47 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v46,
      L"Windows.Internal.ShellExperience.ComponentUI",
      0x2Du,
      0x2Cu);
    LOBYTE(v48) = 3;
    v7 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                   v37,
                   v6,
                   v47);
    v5 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        318,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7,
        (unsigned int)v21,
        v26,
        v30);
LABEL_27:
      v47 = 0;
      v37 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
      goto LABEL_28;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v38,
      (PCWSTR *)off_10024EEC,
      (const unsigned __int16 *)v33,
      v21,
      (unsigned __int16 **)v26);
    LOBYTE(v48) = 4;
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 53) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 53) + 16),
                   *((_DWORD *)this + 53),
                   &v33);
    if ( (int)v5 < 0 )
    {
      v9 = 323;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5,
        (unsigned int)v22,
        v27,
        v30);
LABEL_26:
      v39 = 0;
      goto LABEL_27;
    }
    v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                   v39,
                   v8,
                   v33);
    if ( (int)v5 < 0 )
    {
      v9 = 324;
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v40,
      (PCWSTR *)off_10024EE4,
      (const unsigned __int16 *)v33,
      v22,
      (unsigned __int16 **)v27);
    LOBYTE(v48) = 5;
    v11 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                    v41,
                    v10,
                    *((_DWORD *)this + 33));
    v5 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        328,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v11,
        (unsigned int)v23,
        v28,
        v30);
LABEL_25:
      v41 = 0;
      goto LABEL_26;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v42,
      (PCWSTR *)off_10024EE8,
      (const unsigned __int16 *)v33,
      v23,
      (unsigned __int16 **)v28);
    LOBYTE(v48) = 6;
    v12 = v43;
    CurrentProcessId = GetCurrentProcessId();
    v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                   v12,
                   v14,
                   CurrentProcessId);
    if ( (int)v5 < 0 )
    {
      v15 = 332;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        v15,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5,
        (unsigned int)v24,
        v29,
        v30);
LABEL_24:
      v43 = 0;
      goto LABEL_25;
    }
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v35,
            (PCWSTR *)off_10024EF4,
            (const unsigned __int16 *)v33,
            v24,
            (unsigned __int16 **)v29);
    LOBYTE(v48) = 7;
    v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
                   *(HSTRING *)(v16 + 20),
                   v17,
                   0);
    LOBYTE(v48) = 6;
    if ( (int)v5 < 0 )
    {
      v15 = 334;
      goto LABEL_16;
    }
    v31 = 0;
    LOBYTE(v48) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    v5 = (void *)RoCreatePropertySetSerializer(&v31);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int, struct Windows::Storage::Streams::IBuffer **))(*(_DWORD *)v31 + 24))(
                     *(_DWORD *)(*(_DWORD *)v31 + 24),
                     v31,
                     v32,
                     a2);
      if ( (int)v5 >= 0 )
      {
        v5 = 0;
        goto LABEL_23;
      }
      v18 = 339;
    }
    else
    {
      v18 = 337;
    }
    wil::details::in1diag3::Return_Hr(
      v18,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v5,
      (unsigned int)v24,
      v29,
      v30);
LABEL_23:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    311,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v4,
    (unsigned int)v20,
    (const char *)v25,
    v30);
LABEL_28:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  return v5;
}
