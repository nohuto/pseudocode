/*
 * XREFs of ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBED0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBFC0 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ @ 0x69CFC12C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x69CFC181 (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::ReloadSyncStatus(LPCITEMIDLIST *this)
{
  int v1; // ebx
  void *v2; // edi
  void *v3; // edi
  LPVOID v5; // [esp+8h] [ebp-10h] BYREF
  int v6; // [esp+Ch] [ebp-Ch]
  int v7; // [esp+10h] [ebp-8h]
  void *ppv; // [esp+14h] [ebp-4h] BYREF

  v1 = Windows::Shell::SyncStatus::CCacheEntry::Reset((Windows::Shell::SyncStatus::CCacheEntry *)this);
  if ( v1 < 0 )
  {
    if ( byte_69D46943 < 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      if ( SHCreateItemFromIDList(this[8], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v2 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
        v6 = -1;
        v7 = -1;
        if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v2 + 20))(
               *(_DWORD *)(*(_DWORD *)v2 + 20),
               v2,
               -2147123200,
               &v5) >= 0
          || (v3 = ppv,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5),
              v6 = -1,
              v7 = -1,
              (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *))(*(_DWORD *)v3 + 20))(
                *(_DWORD *)(*(_DWORD *)v3 + 20),
                v3,
                -2147319808,
                &v5) >= 0) )
        {
          if ( byte_69D46943 < 0 )
            McTemplateU0zq_EventWriteTransfer(v5, v1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v5);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    }
  }
  else
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange((Windows::Shell::SyncStatus::CCacheEntry *)this);
  }
  return v1;
}
