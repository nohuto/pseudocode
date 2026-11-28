/*
 * XREFs of ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x103FE1E0
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PAVContactsListManager@2345@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAVContactsListManager@4567@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Z @ 0x103FE12B (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     ??0?$RuntimeClass@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103FE1A9 (--0-$RuntimeClass@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@WRL@Mi.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this)
{
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager'};
  *((_DWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}
