/*
 * XREFs of ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009FDB8
 * Callers:
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x1009FC5C (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x101E5E2C (--$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPrope.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJUPoint@63@PAPAUIInspectable@@@Z1@Z @ 0x1028C7CF (--$SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJUSize@63@PAPAUIInspectable@@@Z1@Z @ 0x1028C8BA (--$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUH.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z @ 0x10291045 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z.c)
 *     ??R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z @ 0x102C67C2 (--R_lambda_e6160fcc46720d8ef360271d3aeb77f7_@@QBEJPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ??$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ_JPAPAUIInspectable@@@Z1@Z @ 0x102C93B8 (--$SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyVal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(_DWORD *this, int a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           a2);
}
