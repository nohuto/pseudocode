/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAPAU?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x10218D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QAPAUHSTRING__@@@Z @ 0x10218550 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTRING__@@@Z @ 0x10219014 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTR.c)
 *     ?Make@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2345@PAPAV12345@@Z @ 0x102194B3 (-Make@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$Defa.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AAPAUIContact@345@AAPAUIContactsListManager@2345@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact@567@AAPAUIContactsListManager@4567@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1021A765 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation@<eax>(
        Windows::ApplicationModel::Contacts::Internal *a1@<edi>,
        int a2,
        int a3,
        _DWORD *a4)
{
  int ContactServicesInformation; // ebx
  int v5; // edi
  int ProviderForContact; // eax
  HSTRING v7; // esi
  int v8; // esi
  char *v9; // eax
  struct Windows::ApplicationModel::Contacts::IContact2 *v12; // [esp+0h] [ebp-3Ch]
  HSTRING *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+Ch] [ebp-30h] BYREF
  int v15; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v16; // [esp+14h] [ebp-28h] BYREF
  HSTRING string; // [esp+18h] [ebp-24h]
  char *v18; // [esp+1Ch] [ebp-20h] BYREF
  int v19; // [esp+20h] [ebp-1Ch] BYREF
  int v20; // [esp+24h] [ebp-18h] BYREF
  _DWORD **v21; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+2Ch] [ebp-10h] BYREF
  int v23; // [esp+30h] [ebp-Ch] BYREF
  int v24; // [esp+34h] [ebp-8h] BYREF
  int v25; // [esp+38h] [ebp-4h] BYREF

  *a4 = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  ContactServicesInformation = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Make();
  if ( ContactServicesInformation >= 0 )
  {
    v20 = 0;
    ContactServicesInformation = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a3 + 28))(
                                   *(_DWORD *)(*(_DWORD *)a3 + 28),
                                   a3,
                                   &v16);
    if ( ContactServicesInformation >= 0 )
    {
      v5 = v19;
      if ( v16 )
      {
        v21 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        ContactServicesInformation = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD ***))(*(_DWORD *)a3 + 24))(
                                       *(_DWORD *)(*(_DWORD *)a3 + 24),
                                       a3,
                                       0,
                                       &v21);
        if ( ContactServicesInformation >= 0 )
        {
          v22 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
          ContactServicesInformation = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v21)(
                                         **v21,
                                         v21,
                                         &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                                         &v22);
          if ( ContactServicesInformation >= 0 )
          {
            WindowsDeleteString(0);
            string = 0;
            ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(a1, v12, v13);
            v7 = string;
            ContactServicesInformation = ProviderForContact;
            if ( ProviderForContact >= 0 )
            {
              if ( !WindowsIsStringEmpty(string) )
              {
                v18 = (char *)v7;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
                ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                               &v20,
                                               (HSTRING *)&v18);
              }
              if ( ContactServicesInformation >= 0 )
              {
                v23 = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
                ContactServicesInformation = GetContactServicesInformation(&v23);
                if ( ContactServicesInformation >= 0 )
                {
                  v8 = v23;
                  v9 = 0;
                  v18 = 0;
                  do
                  {
                    if ( (unsigned int)v9 >= v16 )
                      break;
                    v24 = 0;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
                    ContactServicesInformation = (*(int (__thiscall **)(_DWORD, int, char *, int *))(*(_DWORD *)a3 + 24))(
                                                   *(_DWORD *)(*(_DWORD *)a3 + 24),
                                                   a3,
                                                   v18,
                                                   &v24);
                    if ( ContactServicesInformation >= 0 )
                    {
                      v25 = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
                      v14 = v20;
                      v15 = v8;
                      ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                     &v14,
                                                     &v15);
                      if ( ContactServicesInformation >= 0 )
                        ContactServicesInformation = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v5 + 52))(
                                                       *(_DWORD *)(*(_DWORD *)v5 + 52),
                                                       v5,
                                                       v25);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
                    }
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
                    v9 = ++v18;
                  }
                  while ( ContactServicesInformation >= 0 );
                  v7 = string;
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
              }
            }
            WindowsDeleteString(v7);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
      }
      if ( ContactServicesInformation >= 0 )
        ContactServicesInformation = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v5 + 32))(
                                       *(_DWORD *)(*(_DWORD *)v5 + 32),
                                       v5,
                                       a4);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  return ContactServicesInformation;
}
