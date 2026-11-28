/*
 * XREFs of ?UpdateExistingContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K@Z @ 0x103FE830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUIMruDataList2@@@Z @ 0x103FEA36 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUIMruDataLi.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::UpdateExistingContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        unsigned __int64 a2)
{
  int MruList; // esi
  _BYTE v4[4]; // [esp+4h] [ebp-8h] BYREF
  struct IMruDataList2 *v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &v5);
  if ( MruList >= 0 )
    MruList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, unsigned __int64 *, int, _BYTE *))(*(_DWORD *)v5 + 16))(
                *(_DWORD *)(*(_DWORD *)v5 + 16),
                v5,
                &a2,
                8,
                v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return MruList;
}
