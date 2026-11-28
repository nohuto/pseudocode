/*
 * XREFs of _lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__1 @ 0x10142B24
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@8@PAUEventRegistrationToken@@@Z @ 0x102CF760 (-ShowForContractByAppID@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@0PAUIInspectable@@PAUIMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

void *__thiscall lambda_6ea6d061c59d07ebdfb79f1dbdb09c82_::_lambda_6ea6d061c59d07ebdfb79f1dbdb09c82__1(
        void *this,
        int a2,
        int *a3,
        int *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  *(_DWORD *)this = a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 1,
    a3);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 3,
    a4);
  *((_DWORD *)this + 5) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CFileExtensionVector **)this + 5);
  *((_DWORD *)this + 6) = *a6;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return this;
}
