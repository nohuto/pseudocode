/*
 * XREFs of _lambda_ad69b4eaef5cbfd9f9e0997e55fd8041_::operator() @ 0x1038581D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ad69b4eaef5cbfd9f9e0997e55fd8041___::Run @ 0x10386A70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ad69b4eaef5cbfd9f9e0997e55fd8041___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x103557B9 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowSnappingEvents@@V?$ComPtr@UIWindowSnappingEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x10385A80 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowSnappingEvents@@V-$ComPtr@UIWindowSn.c)
 */

int __thiscall lambda_ad69b4eaef5cbfd9f9e0997e55fd8041_::operator()(_DWORD *this)
{
  int *v2; // ecx
  int v3; // esi
  int v5; // [esp+10h] [ebp-24h] BYREF
  int v6[2]; // [esp+14h] [ebp-20h] BYREF
  int v7; // [esp+1Ch] [ebp-18h] BYREF
  int v8; // [esp+20h] [ebp-14h] BYREF
  int *v9; // [esp+24h] [ebp-10h]
  int v10; // [esp+28h] [ebp-Ch] BYREF
  int v11; // [esp+2Ch] [ebp-8h] BYREF
  int *v12; // [esp+30h] [ebp-4h]

  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
    v6,
    this[1]);
  v7 = 0;
  v8 = 0;
  v9 = v6;
  details::ObjectArrayAdapterImpl<IWindowSnappingEvents,Microsoft::WRL::ComPtr<IWindowSnappingEvents>>::Iterator::GetCurrentObject(&v7);
  v2 = &v10;
  v10 = v6[1];
  v11 = 0;
  v12 = v6;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IWindowSnappingEvents,Microsoft::WRL::ComPtr<IWindowSnappingEvents>>::Iterator::GetCurrentObject(v2);
    if ( v7 == v10 && v9 == v12 )
      break;
    v3 = v8;
    v5 = v8;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *this,
      this[2]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    ++v7;
    v2 = &v7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
}
