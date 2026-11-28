/*
 * XREFs of ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3
 * Callers:
 *     ?GetTargetViewMode@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4ApplicationViewMode@ViewManagement@UI@5@PA_N@Z @ 0x100AB585 (-GetTargetViewMode@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAPAUHWND__@@@Z @ 0x100B2162 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collec.c)
 *     ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@1@@Z @ 0x100C60DE (-GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Fou.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 * Callees:
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyValue@Foundation@4@@Z @ 0x100C641F (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyVal.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IApplicationViewCollection@@$BDA@AG @ 0x101557CA (--_9IApplicationViewCollection@@$BDA@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        _DWORD *a4)
{
  int PropVal; // edi
  struct Windows::Foundation::IPropertyValue *v5; // eax
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct Windows::Foundation::IPropertyValue *v11; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  v11 = 0;
  *a4 = 0;
  v12 = 0;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(this, a2, &v11);
  if ( PropVal >= 0 )
  {
    v7 = (void *) __stdcall IApplicationViewCollection::`vcall'{48,{flat}}(v11);
    PropVal = (int)v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
        v7,
        v8,
        v9,
        v10);
    else
      PropVal = 0;
  }
  v12 = -1;
  v5 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, struct Windows::Foundation::IPropertyValue *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  }
  return PropVal;
}
