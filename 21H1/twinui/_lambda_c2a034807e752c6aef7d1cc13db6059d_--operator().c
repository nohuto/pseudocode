/*
 * XREFs of _lambda_c2a034807e752c6aef7d1cc13db6059d_::operator() @ 0x10138C9E
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std::allocator_std::_Func_class_long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_bool_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1013B420 (std--_Func_impl_std--_Callable_obj__lambda_c2a034807e752c6aef7d1cc13db6059d__0__std-_ea_1013B420.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x100ADA67 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Micr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1019CCC7 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1025D917 (-Reactivate@CSingleViewShellExperience@@QAEJPAUHSTRING__@@PAUIPropertySet@Collections@Foundation.c)
 */

void *__thiscall lambda_c2a034807e752c6aef7d1cc13db6059d_::operator()(int *this, char a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // edi
  HSTRING v10; // esi
  int v11; // eax
  const unsigned __int16 *v13; // [esp+0h] [ebp-74h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-74h]
  char *v15; // [esp+4h] [ebp-70h]
  char *v16; // [esp+4h] [ebp-70h]
  int v17; // [esp+8h] [ebp-6Ch]
  HSTRING v18; // [esp+10h] [ebp-64h] BYREF
  struct IInspectable *v19; // [esp+14h] [ebp-60h] BYREF
  HSTRING v20; // [esp+18h] [ebp-5Ch] BYREF
  HSTRING_HEADER v21; // [esp+1Ch] [ebp-58h] BYREF
  int v22; // [esp+30h] [ebp-44h]
  HSTRING_HEADER v23; // [esp+34h] [ebp-40h] BYREF
  int v24; // [esp+48h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-28h] BYREF
  int v26; // [esp+60h] [ebp-14h]
  int v27; // [esp+70h] [ebp-4h]
  int retaddr; // [esp+78h] [ebp+4h]

  v19 = 0;
  v27 = 0;
  v3 = (void *)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(this + 1), &v19);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( v19 && a2 )
    {
      v20 = 0;
      LOBYTE(v27) = 1;
      v26 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      LOBYTE(v27) = 2;
      v5 = (void *)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(&v20);
      v4 = v5;
      LOBYTE(v27) = 1;
      v26 = 0;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          1194,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v5,
          (unsigned int)v13,
          v15,
          v17);
LABEL_12:
        LOBYTE(v27) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        goto LABEL_15;
      }
      v18 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v18);
      LOBYTE(v27) = 3;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &v23,
             (PCWSTR *)off_10012430,
             (const unsigned __int16 *)v19,
             v13,
             (unsigned __int16 **)v15);
      LOBYTE(v27) = 4;
      v4 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(*(HSTRING *)(v6 + 20), v7, 1);
      LOBYTE(v27) = 3;
      v24 = 0;
      if ( (int)v4 < 0 )
      {
        v8 = 1196;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v4,
          (unsigned int)v14,
          v16,
          v17);
        LOBYTE(v27) = 7;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
        LOBYTE(v27) = 1;
        goto LABEL_12;
      }
      v9 = *this;
      v10 = v20;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v21,
              (PCWSTR *)off_10012438,
              (const unsigned __int16 *)v19,
              v14,
              (unsigned __int16 **)v16);
      LOBYTE(v27) = 6;
      v4 = (void *)CSingleViewShellExperience::Reactivate((HSTRING)(v9 + 80), *(HSTRING *)(v11 + 20), v10, 0);
      LOBYTE(v27) = 3;
      v22 = 0;
      if ( (int)v4 < 0 )
      {
        v8 = 1197;
        goto LABEL_11;
      }
      LOBYTE(v27) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      LOBYTE(v27) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    }
    v4 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    1189,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v3,
    (unsigned int)v13,
    v15,
    v17);
LABEL_15:
  v27 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v19);
  return v4;
}
