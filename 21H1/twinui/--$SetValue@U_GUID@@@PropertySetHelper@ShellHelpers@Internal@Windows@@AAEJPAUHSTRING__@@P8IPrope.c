/*
 * XREFs of ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x101E5E2C
 * Callers:
 *     ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x101E7090 (-Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z.c)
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
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BFA@AG @ 0x10157DFA (--_9IPropertyValueStatics@Foundation@Windows@@$BFA@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        char a4,
        int a5,
        int a6,
        int a7)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v8; // ecx
  void *PropertyValueFactory; // eax
  int v10; // esi
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-28h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  struct Windows::Foundation::IPropertyValue *v17; // [esp+10h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v18; // [esp+14h] [ebp-14h] BYREF
  CHostExperienceManager *v19[3]; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v18 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v8, &v18);
  v10 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory >= 0 )
  {
    v19[0] = 0;
    LOBYTE(v20) = 1;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v19);
    v11 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{80,{flat}}((int)v18);
    v10 = (int)v11;
    if ( (int)v11 >= 0 )
    {
      v17 = 0;
      LOBYTE(v20) = 2;
      v12 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(v19, (int)&v17);
      v10 = (int)v12;
      if ( (int)v12 >= 0 )
      {
        v10 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v17);
        if ( v10 >= 0 )
          v10 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          84,
          retaddr,
          (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
          v12,
          v14,
          v15,
          v16);
      }
      LOBYTE(v20) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        82,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
        v11,
        v14,
        v15,
        v16);
    }
    LOBYTE(v20) = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      80,
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory,
      v14,
      v15,
      v16);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  return v10;
}
