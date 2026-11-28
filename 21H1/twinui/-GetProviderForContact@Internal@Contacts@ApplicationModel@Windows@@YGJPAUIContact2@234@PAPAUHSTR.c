/*
 * XREFs of ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTRING__@@@Z @ 0x10219014
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAPAU?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x10218D50 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPA.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact@345@PAUIContactsListManager@2345@@Z @ 0x1021E24F (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 */

int __fastcall Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(_DWORD **a1, _DWORD *a2)
{
  int ContactsProvider; // esi
  int v4; // esi
  int v5; // eax
  HSTRING *v7; // [esp+0h] [ebp-14h]
  HSTRING *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  ContactsProvider = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                       **a1,
                       a1,
                       &_GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
                       &v10);
  if ( ContactsProvider >= 0 )
  {
    v9 = 0;
    v4 = v10;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, &v9);
    if ( v5 < 0 )
      ContactsProvider = v5 != -2147023727 ? v5 : 0;
    else
      ContactsProvider = InternalGetContactsProvider(0, v7, v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return ContactsProvider;
}
