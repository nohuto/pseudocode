/*
 * XREFs of ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUIMruDataList2@@@Z @ 0x103FEA36
 * Callers:
 *     ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_KPAEPA_K@Z @ 0x103FE280 (-AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_KPAEPA_K@Z.c)
 *     ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K@Z @ 0x103FE830 (-UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        struct IMruDataList2 **a2)
{
  HRESULT v3; // esi
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  *a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(
         &_GUID_53bd6b4e_3780_4693_afc3_7161c2f3ee9c,
         0,
         3u,
         &_GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 40))(
           *(_DWORD *)(*(_DWORD *)ppv + 40),
           ppv,
           100,
           0,
           *((_DWORD *)this + 5),
           0,
           0);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IMruDataList2 **))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_714629e5_da8f_49cd_ad14_605b09744c4a,
             a2);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
