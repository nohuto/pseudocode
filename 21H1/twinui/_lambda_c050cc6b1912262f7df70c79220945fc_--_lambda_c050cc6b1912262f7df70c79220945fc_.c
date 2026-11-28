/*
 * XREFs of _lambda_c050cc6b1912262f7df70c79220945fc_::_lambda_c050cc6b1912262f7df70c79220945fc_ @ 0x10142B6C
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x102CFC90 (-ShowForLaunch@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIModalExperienceDefaultOption.c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

_DWORD *__thiscall lambda_c050cc6b1912262f7df70c79220945fc_::_lambda_c050cc6b1912262f7df70c79220945fc_(
        _DWORD *this,
        int a2,
        int *a3,
        int *a4,
        _DWORD *a5)
{
  *this = a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    this + 1,
    a3);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    this + 3,
    a4);
  this[5] = *a5;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return this;
}
