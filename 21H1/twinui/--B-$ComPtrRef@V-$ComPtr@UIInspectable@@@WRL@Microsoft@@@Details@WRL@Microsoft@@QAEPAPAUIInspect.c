/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIInspectable@@XZ @ 0x101A3B3B
 * Callers:
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJEPAPAUIInspectable@@@ZE@Z @ 0x1024E61C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 */

CHostExperienceManager **__thiscall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable>>::operator IInspectable * *(
        CHostExperienceManager ***this)
{
  CHostExperienceManager **v1; // esi

  v1 = *this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(*this);
  return v1;
}
