/*
 * XREFs of ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x1009FC5C
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffer@Streams@Storage@Windows@@@Z @ 0x10315105 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AAEJPAPAUIBuffe.c)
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
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BCM@AG @ 0x101557DA (--_9IPropertyValueStatics@Foundation@Windows@@$BCM@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        int a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v5; // ecx
  void *PropertyValueFactory; // eax
  int v7; // esi
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  struct Windows::Foundation::IPropertyValue *v14; // [esp+10h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v15; // [esp+14h] [ebp-14h] BYREF
  _DWORD v16[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]

  v15 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v5, &v15);
  v7 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
      PropertyValueFactory,
      v11,
      v12,
      v13);
  }
  else
  {
    v16[0] = 0;
    LOBYTE(v17) = 1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v16);
    v8 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{44,{flat}}(v15);
    v7 = (int)v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
        v8,
        v11,
        v12,
        v13);
    }
    else
    {
      v14 = 0;
      LOBYTE(v17) = 2;
      v9 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v14);
      v7 = (int)v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
          v9,
          v11,
          v12,
          v13);
      }
      else
      {
        v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v14);
        if ( v7 >= 0 )
          v7 = 0;
      }
      LOBYTE(v17) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    }
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v16);
  }
  v17 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v7;
}
