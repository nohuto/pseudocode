/*
 * XREFs of _lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__1 @ 0x10142C5D
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspectable@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@9@PAUEventRegistrationToken@@@Z @ 0x102CF9D0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UAGJPAUHSTRING__@@00U_GUID@@PAUIInspect.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ @ 0x100ABBCD (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QAE@ABV01@@Z @ 0x10137C44 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QA.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ @ 0x102CD823 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IBEXXZ.c)
 */

void *__thiscall lambda_d3343507d91c224a4894e5f9f7df72af_::_lambda_d3343507d91c224a4894e5f9f7df72af__1(
        void *this,
        int a2,
        int *a3,
        int *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  *(_DWORD *)this = a2;
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 1,
    a3);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_DWORD *)this + 3,
    a4);
  *((_DWORD *)this + 5) = *a5;
  *((_DWORD *)this + 6) = a5[1];
  *((_DWORD *)this + 7) = a5[2];
  *((_DWORD *)this + 8) = a5[3];
  *((_DWORD *)this + 9) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CFileExtensionVector **)this + 9);
  *((_DWORD *)this + 10) = *a7;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef();
  return this;
}
