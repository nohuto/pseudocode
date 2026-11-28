/*
 * XREFs of ??$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAPAU4@@Z1@Z @ 0x1024BB78
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1024CBA0 (-OnEventQueued@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@P.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10252230 (-OnEventQueued@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10258CA0 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__.c)
 *     ?OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1028F5D0 (-OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyValue@Foundation@4@@Z @ 0x100C641F (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyVal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BEM@AG @ 0x1015B89A (--_9IPropertyValue@Foundation@Windows@@$BEM@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        _DWORD *a4)
{
  int PropVal; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  struct Windows::Foundation::IPropertyValue *v11[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v11[0] = 0;
  *a4 = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(this, a2, v11);
  if ( PropVal >= 0 )
  {
    v6 = (void *) __stdcall Windows::Foundation::IPropertyValue::`vcall'{76,{flat}}((int)v11[0]);
    PropVal = (int)v6;
    if ( (int)v6 >= 0 )
      PropVal = 0;
    else
      wil::details::in1diag3::Return_Hr(
        47,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        v6,
        v8,
        v9,
        v10);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  return PropVal;
}
