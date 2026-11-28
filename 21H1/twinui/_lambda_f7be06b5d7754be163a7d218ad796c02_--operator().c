/*
 * XREFs of _lambda_f7be06b5d7754be163a7d218ad796c02_::operator() @ 0x103B47F6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f7be06b5d7754be163a7d218ad796c02___::Run @ 0x103B5020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f7be06b5d7754be163a7d218ad796c02___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x103557B9 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeAvailabilityChangeListener@@V?$ComPtr@UITabletModeAvailabilityChangeListener@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x103B4A33 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITabletModeAvailabilityChangeListener@@V-$C.c)
 */

int __thiscall lambda_f7be06b5d7754be163a7d218ad796c02_::operator()(int *this)
{
  int *v2; // ecx
  int v3; // esi
  int v5; // [esp+Ch] [ebp-24h] BYREF
  int v6[2]; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+18h] [ebp-18h] BYREF
  int v8; // [esp+1Ch] [ebp-14h] BYREF
  int *v9; // [esp+20h] [ebp-10h]
  int v10; // [esp+24h] [ebp-Ch] BYREF
  int v11; // [esp+28h] [ebp-8h] BYREF
  int *v12; // [esp+2Ch] [ebp-4h]

  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
    v6,
    this[1]);
  v7 = 0;
  v8 = 0;
  v9 = v6;
  details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener>>::Iterator::GetCurrentObject(&v7);
  v2 = &v10;
  v10 = v6[1];
  v11 = 0;
  v12 = v6;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<ITabletModeAvailabilityChangeListener,Microsoft::WRL::ComPtr<ITabletModeAvailabilityChangeListener>>::Iterator::GetCurrentObject(v2);
    if ( v7 == v10 && v9 == v12 )
      break;
    v3 = v8;
    v5 = v8;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      *(unsigned __int8 *)this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    ++v7;
    v2 = &v7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
}
