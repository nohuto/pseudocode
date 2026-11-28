/*
 * XREFs of ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact@345@PAUIContactsListManager@2345@@Z @ 0x1021E24F
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact@345@PAUIContactsListManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021D81E (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTRING__@@@Z @ 0x10219014 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTR.c)
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@@Z @ 0x1021DFC5 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3)
{
  char *v4; // esi
  int ProviderForContact; // esi
  struct Windows::ApplicationModel::Contacts::IContact2 *v6; // ecx
  struct Windows::ApplicationModel::Contacts::IContact2 *v7; // esi
  struct Windows::ApplicationModel::Contacts::IContact2 *v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = (char *)this + 32;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  ProviderForContact = ((int (__thiscall *)(ULONG (__stdcall *)(IContact *), struct IContact *, char *))a2->lpVtbl[1].Release)(
                         a2->lpVtbl[1].Release,
                         a2,
                         v4);
  if ( ProviderForContact >= 0 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    ProviderForContact = ((int (__thiscall *)(HRESULT (__stdcall *)(IContact *, const IID *const, void **), struct IContact *, GUID *, struct Windows::ApplicationModel::Contacts::IContact2 **))a2->lpVtbl->QueryInterface)(
                           a2->lpVtbl->QueryInterface,
                           a2,
                           &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                           &v9);
    if ( ProviderForContact >= 0 )
    {
      ProviderForContact = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
                             (HSTRING *)this,
                             v9);
      if ( ProviderForContact >= 0 )
      {
        WindowsDeleteString(*((HSTRING *)this + 5));
        v6 = v9;
        *((_DWORD *)this + 5) = 0;
        ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                               (_DWORD **)v6,
                               (_DWORD *)this + 5);
        if ( ProviderForContact >= 0 && !WindowsIsStringEmpty(*((HSTRING *)this + 5)) )
        {
          v7 = v9;
          WindowsDeleteString(*((HSTRING *)this + 4));
          *((_DWORD *)this + 4) = 0;
          ProviderForContact = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::IContact2 *, char *))(*(_DWORD *)v7 + 24))(
                                 *(_DWORD *)(*(_DWORD *)v7 + 24),
                                 v7,
                                 (char *)this + 16);
          if ( ProviderForContact >= 0 )
          {
            if ( a3 )
            {
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
              ProviderForContact = (*(int (__thiscall **)(_DWORD, struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *, _DWORD, char *))(*(_DWORD *)a3 + 24))(
                                     *(_DWORD *)(*(_DWORD *)a3 + 24),
                                     a3,
                                     *((_DWORD *)this + 4),
                                     (char *)this + 36);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  return ProviderForContact;
}
