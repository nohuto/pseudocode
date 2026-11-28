/*
 * XREFs of _lambda_0211fd8a5968e86b9af36f42396a9787_::operator() @ 0x1013883D
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_0211fd8a5968e86b9af36f42396a9787___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable___::Invoke @ 0x1013A090 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITyp_ea_1013A090.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CCC7 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917 (-Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation.c)
 */

void *__thiscall lambda_0211fd8a5968e86b9af36f42396a9787_::operator()(
        Microsoft::WRL::WeakRef *this,
        const unsigned __int16 *a2,
        int a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // edi
  HSTRING v11; // esi
  int v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-78h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-78h]
  char *v16; // [esp+4h] [ebp-74h]
  char *v17; // [esp+4h] [ebp-74h]
  int v18; // [esp+8h] [ebp-70h]
  struct IInspectable *v19; // [esp+14h] [ebp-64h] BYREF
  HSTRING v20; // [esp+18h] [ebp-60h] BYREF
  HSTRING v21; // [esp+1Ch] [ebp-5Ch] BYREF
  HSTRING_HEADER v22; // [esp+20h] [ebp-58h] BYREF
  int v23; // [esp+34h] [ebp-44h]
  HSTRING_HEADER v24; // [esp+38h] [ebp-40h] BYREF
  int v25; // [esp+4Ch] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-28h] BYREF
  int v27; // [esp+64h] [ebp-14h]
  int v28; // [esp+74h] [ebp-4h]
  int retaddr; // [esp+7Ch] [ebp+4h]

  v19 = 0;
  v28 = 0;
  v4 = (void *)Microsoft::WRL::WeakRef::As<IInspectable>(this, &v19);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    if ( v19 )
    {
      v21 = 0;
      LOBYTE(v28) = 1;
      v27 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      LOBYTE(v28) = 2;
      v6 = (void *)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(&v21);
      v5 = v6;
      LOBYTE(v28) = 1;
      v27 = 0;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2533,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v6,
          (unsigned int)v14,
          v16,
          v18);
LABEL_11:
        LOBYTE(v28) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        goto LABEL_14;
      }
      v20 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
      LOBYTE(v28) = 3;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v24,
             (PCWSTR *)off_10012430,
             a2,
             v14,
             (unsigned __int16 **)v16);
      LOBYTE(v28) = 4;
      v5 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(*(HSTRING *)(v7 + 20), v8, 0);
      LOBYTE(v28) = 3;
      v25 = 0;
      if ( (int)v5 < 0 )
      {
        v9 = 2535;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v5,
          (unsigned int)v15,
          v17,
          v18);
        LOBYTE(v28) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        LOBYTE(v28) = 1;
        goto LABEL_11;
      }
      v10 = *((_DWORD *)this + 1);
      v11 = v21;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v22,
              (PCWSTR *)off_10012438,
              a2,
              v15,
              (unsigned __int16 **)v17);
      LOBYTE(v28) = 6;
      v5 = (void *)CSingleViewShellExperience::Reactivate((HSTRING)(v10 + 80), *(HSTRING *)(v12 + 20), v11, 0);
      LOBYTE(v28) = 3;
      v23 = 0;
      if ( (int)v5 < 0 )
      {
        v9 = 2536;
        goto LABEL_10;
      }
      (*(void (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD, _DWORD))(*(_DWORD *)a2 + 60))(
        *(_DWORD *)(*(_DWORD *)a2 + 60),
        a2,
        *(_DWORD *)(*((_DWORD *)this + 1) + 64),
        *(_DWORD *)(*((_DWORD *)this + 1) + 68));
      LOBYTE(v28) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      LOBYTE(v28) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    2528,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v4,
    (unsigned int)v14,
    v16,
    v18);
LABEL_14:
  v28 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v19);
  return v5;
}
