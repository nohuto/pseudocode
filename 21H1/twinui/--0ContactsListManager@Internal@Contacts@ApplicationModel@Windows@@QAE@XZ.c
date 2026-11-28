/*
 * XREFs of ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x10218835
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAUHSTRING__@@@Z @ 0x10218550 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     ??0?$RuntimeClass@UIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10218713 (--0-$RuntimeClass@UIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microso.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactsListManager *__thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>(this);
  *(_DWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactsListManager::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactsListManager'};
  result = this;
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  return result;
}
