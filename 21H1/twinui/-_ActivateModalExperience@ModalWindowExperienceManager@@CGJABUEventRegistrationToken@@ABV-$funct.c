/*
 * XREFs of ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1
 * Callers:
 *     _lambda_66b878af23b185ddb1324942803a82d6_::operator() @ 0x102CB4D8 (_lambda_66b878af23b185ddb1324942803a82d6_--operator().c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ_JPAPAUIInspectable@@@Z1@Z @ 0x102C93B8 (--$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyVal.c)
 *     ??R?$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@QBEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x102CB6A9 (--R-$_Func_class@JPAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56.c)
 */

void *__fastcall ModalWindowExperienceManager::_ActivateModalExperience(int *a1, _DWORD *a2)
{
  int v4; // esi
  void *v5; // eax
  void *v6; // esi
  HSTRING_HEADER *v7; // eax
  int v8; // ecx
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-58h]
  const char *v12; // [esp+4h] [ebp-54h]
  int v13; // [esp+8h] [ebp-50h]
  int v14; // [esp+10h] [ebp-48h] BYREF
  int v15; // [esp+14h] [ebp-44h] BYREF
  HSTRING_HEADER v16; // [esp+18h] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+30h] [ebp-28h] BYREF
  int v18; // [esp+44h] [ebp-14h]
  int v19; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v15 = 0;
  v19 = 0;
  v18 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = v18;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v15, v4, (int)a1);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v14 = v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&off_10024E5C, v14);
    LOBYTE(v19) = 2;
    v6 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<__int64>(
                   (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
                   (HSTRING)v7[1].Reserved.Reserved1,
                   v8,
                   *a1,
                   a1[1]);
    LOBYTE(v19) = 1;
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                     a2,
                     v15);
      if ( (int)v6 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        goto LABEL_9;
      }
      v9 = 1813;
    }
    else
    {
      v9 = 1811;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6,
      v11,
      v12,
      v13);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    1807,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v5,
    v11,
    v12,
    v13);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v6;
}
