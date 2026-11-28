/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAUHSTRING__@@@Z @ 0x10218550
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAPAU?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x10218D50 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ @ 0x10218835 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@@Z @ 0x103FE73C (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUH.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        _DWORD *a1,
        HSTRING *a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // eax
  int v5; // ebx
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v6; // edi

  *a1 = 0;
  v4 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)operator new(0x18u);
  if ( !v4 )
    return -2147024882;
  v6 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(v4);
  v5 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v6, *a2);
  if ( v5 >= 0 )
    v5 = (**(int (__thiscall ***)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactsListManager *, GUID *, _DWORD *))v6)(
           **(_DWORD **)v6,
           v6,
           &_GUID_73d6eac7_945c_41f5_9dc5_812bc0752855,
           a1);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, Windows::ApplicationModel::Contacts::Internal::ContactsListManager *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  return v5;
}
