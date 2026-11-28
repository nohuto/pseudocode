/*
 * XREFs of ??0DesktopContactCardExperienceDelayedDataLoader@@QAE@XZ @ 0x102177E8
 * Callers:
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Details@WRL@Microsoft@@YGJPAPAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Z @ 0x1021768A (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 * Callees:
 *     ??0?$RuntimeClass@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x1021779B (--0-$RuntimeClass@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Wi.c)
 */

DesktopContactCardExperienceDelayedDataLoader *__thiscall DesktopContactCardExperienceDelayedDataLoader::DesktopContactCardExperienceDelayedDataLoader(
        DesktopContactCardExperienceDelayedDataLoader *this)
{
  DesktopContactCardExperienceDelayedDataLoader *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &DesktopContactCardExperienceDelayedDataLoader::`vftable';
  *((_DWORD *)this + 1) = &DesktopContactCardExperienceDelayedDataLoader::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &DesktopContactCardExperienceDelayedDataLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((GUID *)this + 2) = GUID_NULL;
  return result;
}
