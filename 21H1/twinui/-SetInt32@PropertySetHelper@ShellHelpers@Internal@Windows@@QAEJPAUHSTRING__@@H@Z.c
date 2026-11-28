/*
 * XREFs of ?SetInt32@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@H@Z @ 0x10253D71
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 * Callees:
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJHPAPAUIInspectable@@@ZH@Z @ 0x1024E708 (--$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetInt32(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3)
{
  return Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(this, a2, (int)this, a3);
}
