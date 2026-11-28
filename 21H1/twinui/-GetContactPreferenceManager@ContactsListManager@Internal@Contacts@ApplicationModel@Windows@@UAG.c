/*
 * XREFs of ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAPAUIContactPreferenceManager@2345@@Z @ 0x103FE410
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PAVContactsListManager@2345@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAVContactsListManager@4567@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Z @ 0x103FE12B (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::GetContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a3)
{
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **v3; // ecx
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v5; // [esp+0h] [ebp-4h] BYREF

  v3 = a3;
  v5 = this;
  *a3 = 0;
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager *,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
           v3,
           &v5,
           (HKEY *)this + 5,
           &a2);
}
