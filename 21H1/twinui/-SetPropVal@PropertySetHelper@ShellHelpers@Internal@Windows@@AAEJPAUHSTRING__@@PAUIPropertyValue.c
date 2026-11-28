/*
 * XREFs of ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x1009FD14
 * Callers:
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x1009FC5C (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x101E5E2C (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPrope.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJUPoint@63@PAPAUIInspectable@@@Z1@Z @ 0x1028C7CF (--$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJUSize@63@PAPAUIInspectable@@@Z1@Z @ 0x1028C8BA (--$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUH.c)
 *     ??$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ_JPAPAUIInspectable@@@Z1@Z @ 0x102C93B8 (--$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyVal.c)
 * Callees:
 *     ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x1009FD7D (-GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU-$IMap@PAUHSTRING__@@PA.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        struct Windows::Foundation::IPropertyValue *a3)
{
  int PropSetMap; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  int v10; // [esp+14h] [ebp-14h] BYREF
  _BYTE v11[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v10 = 0;
  v12 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  PropSetMap = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropSetMap(this, &v10);
  if ( PropSetMap >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING, struct Windows::Foundation::IPropertyValue *, _BYTE *))(*(_DWORD *)v10 + 40))(
                   *(_DWORD *)(*(_DWORD *)v10 + 40),
                   v10,
                   a2,
                   a3,
                   v11);
    PropSetMap = (int)v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
        v5,
        v7,
        v8,
        v9);
    else
      PropSetMap = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return PropSetMap;
}
