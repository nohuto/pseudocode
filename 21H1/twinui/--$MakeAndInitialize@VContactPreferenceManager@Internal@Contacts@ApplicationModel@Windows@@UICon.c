/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PAVContactsListManager@2345@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAVContactsListManager@4567@AAV?$CAutoHandle@PAUHKEY__@@@@AAPAUHSTRING__@@@Z @ 0x103FE12B
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAPAUIContactPreferenceManager@2345@@Z @ 0x103FE410 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAG.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x103FE1E0 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContactsListManager@2345@PAUHKEY__@@PAUHSTRING__@@@Z @ 0x103FE687 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager *,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        _DWORD *a1,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **a2,
        HKEY *a3,
        HSTRING *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v6; // eax
  int v7; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v8; // edi

  *a1 = 0;
  v6 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)operator new(0x50u);
  if ( !v6 )
    return -2147024882;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(v6);
  v7 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
         v8,
         *a2,
         *a3,
         *a4);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *, GUID *, _DWORD *))v8)(
           **(_DWORD **)v8,
           v8,
           &_GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
           a1);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *))(*(_DWORD *)v8 + 8))(
      *(_DWORD *)(*(_DWORD *)v8 + 8),
      v8);
  return v7;
}
