/*
 * XREFs of ??0ModalExperienceEventArgs@@QAE@XZ @ 0x102CA697
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YGJPAPAVModalExperienceEventArgs@@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QAI@Z @ 0x102C922C (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienc.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA314 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIModalExperienceEventArgs@ModalExperi.c)
 */

ModalExperienceEventArgs *__thiscall ModalExperienceEventArgs::ModalExperienceEventArgs(ModalExperienceEventArgs *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &ModalExperienceEventArgs::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 1) = &ModalExperienceEventArgs::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &ModalExperienceEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  return this;
}
