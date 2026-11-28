/*
 * XREFs of ?AddNewContact@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UAGJ_KPAEPA_K@Z @ 0x103FE280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUIMruDataList2@@@Z @ 0x103FEA36 (-_GetMruList@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUIMruDataLi.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::AddNewContact(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        unsigned __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 *a4)
{
  char v4; // bl
  unsigned __int64 *v5; // edi
  int MruList; // esi
  int v8; // [esp+Ch] [ebp-18h] BYREF
  int v9; // [esp+10h] [ebp-14h]
  _BYTE v10[4]; // [esp+14h] [ebp-10h] BYREF
  _BYTE v11[4]; // [esp+18h] [ebp-Ch] BYREF
  _BYTE v12[4]; // [esp+1Ch] [ebp-8h] BYREF
  struct IMruDataList2 *v13; // [esp+20h] [ebp-4h] BYREF

  v4 = 0;
  v5 = a4;
  *a3 = 0;
  v8 = 0;
  v9 = 0;
  *(_DWORD *)v5 = 0;
  *((_DWORD *)v5 + 1) = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  MruList = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_GetMruList(this, &v13);
  if ( MruList >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, int, _BYTE *, _BYTE *))(*(_DWORD *)v13 + 32))(
           *(_DWORD *)(*(_DWORD *)v13 + 32),
           v13,
           99,
           v11,
           v12) < 0 )
    {
      MruList = 0;
    }
    else
    {
      MruList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, int, int *, int))(*(_DWORD *)v13 + 28))(
                  *(_DWORD *)(*(_DWORD *)v13 + 28),
                  v13,
                  99,
                  &v8,
                  8);
      v4 = 1;
    }
    if ( MruList >= 0 )
    {
      MruList = (*(int (__thiscall **)(_DWORD, struct IMruDataList2 *, unsigned __int64 *, int, _BYTE *))(*(_DWORD *)v13 + 16))(
                  *(_DWORD *)(*(_DWORD *)v13 + 16),
                  v13,
                  &a2,
                  8,
                  v10);
      if ( MruList >= 0 )
      {
        if ( v4 )
        {
          *a3 = 1;
          *(_DWORD *)v5 = v8;
          *((_DWORD *)v5 + 1) = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return MruList;
}
