/*
 * XREFs of ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101F1130 (-_OnViewEvent@ComponentUIPlugin@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@_NPAUtagRECT@@@Z @ 0x102D22B1 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@Mod.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyValue@Foundation@4@@Z @ 0x100C641F (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyVal.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BEI@AG @ 0x1015834A (--_9IPropertyValueStatics@Foundation@Windows@@$BEI@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        _BYTE *a4)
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
    v7 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{72,{flat}}(v11);
    PropVal = (int)v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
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
