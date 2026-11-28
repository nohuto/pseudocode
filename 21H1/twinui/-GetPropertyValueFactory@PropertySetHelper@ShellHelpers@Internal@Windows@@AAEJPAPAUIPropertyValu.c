/*
 * XREFs of ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValueStatics@Foundation@4@@Z @ 0x1009FDE8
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
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        struct Windows::Foundation::IPropertyValueStatics **a2)
{
  HSTRING_HEADER hstringHeader; // [esp+4h] [ebp-20h] BYREF
  int v4; // [esp+18h] [ebp-Ch]

  v4 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.PropertyValue",
    0x21u,
    0x20u);
  return RoGetActivationFactory(v4, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, a2);
}
