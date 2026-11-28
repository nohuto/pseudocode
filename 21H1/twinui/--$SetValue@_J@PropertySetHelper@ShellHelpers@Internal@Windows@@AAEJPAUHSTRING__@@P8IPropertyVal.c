/*
 * XREFs of ??$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ_JPAPAUIInspectable@@@Z1@Z @ 0x102C93B8
 * Callers:
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1 (-_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV-$funct.c)
 * Callees:
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x1009FD14 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009FDB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValueStatics@Foundation@4@@Z @ 0x1009FDE8 (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValu.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IApplicationViewCollection@@$BDA@AG @ 0x101557CA (--_9IApplicationViewCollection@@$BDA@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<__int64>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        int a4,
        int a5)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v6; // ecx
  void *PropertyValueFactory; // eax
  int v8; // esi
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-28h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  struct Windows::Foundation::IPropertyValue *v15; // [esp+10h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v16; // [esp+14h] [ebp-14h] BYREF
  CHostExperienceManager *v17[3]; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v16 = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v6, &v16);
  v8 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory >= 0 )
  {
    v17[0] = 0;
    LOBYTE(v18) = 1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
    v9 = (void *) __stdcall IApplicationViewCollection::`vcall'{48,{flat}}((int)v16);
    v8 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v15 = 0;
      LOBYTE(v18) = 2;
      v10 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(v17, (int)&v15);
      v8 = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v8 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v15);
        if ( v8 >= 0 )
          v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          84,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
          v10,
          v12,
          v13,
          v14);
      }
      LOBYTE(v18) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        82,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
        v9,
        v12,
        v13,
        v14);
    }
    LOBYTE(v18) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory,
      v12,
      v13,
      v14);
  }
  v18 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return v8;
}
