/*
 * XREFs of ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@IAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@2@@Z @ 0x101B7285
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PA_K@Z @ 0x101B7CA6 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AAEJPBG0PAUIInspectable@@PAU.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YG?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x101B70F5 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree.c)
 */

_DWORD *__thiscall wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _DWORD *this,
        _DWORD *a2)
{
  int *v3; // eax
  int v5; // [esp+10h] [ebp-18h] BYREF
  std::_Ref_count_base *v6; // [esp+14h] [ebp-14h]
  _DWORD *v7; // [esp+18h] [ebp-10h]
  int v8; // [esp+24h] [ebp-4h]

  v7 = this;
  *this = 0;
  this[1] = 0;
  v8 = 0;
  if ( *a2 )
  {
    v3 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
           &v5,
           a2);
    LOBYTE(v8) = 1;
    std::shared_ptr<ViewInfoAuto>::operator=(this, v3);
    LOBYTE(v8) = 0;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
  }
  return this;
}
