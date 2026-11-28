/*
 * XREFs of _lambda_5d3079ce74bcf7bd2739b44f0860f643_::operator() @ 0x103569F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d3079ce74bcf7bd2739b44f0860f643___::Run @ 0x10356CF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d3079ce74bcf7bd2739b44f0860f643___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x103569A7 (--0-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$ComPtr@UIImmersiveSettingsC.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x10356BC1 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$Com.c)
 */

int __thiscall lambda_5d3079ce74bcf7bd2739b44f0860f643_::operator()(_DWORD *this)
{
  CEnumerableObjectCollection **v2; // ecx
  int v3; // esi
  int v5; // [esp+Ch] [ebp-24h] BYREF
  CEnumerableObjectCollection *v6[2]; // [esp+10h] [ebp-20h] BYREF
  CEnumerableObjectCollection *v7; // [esp+18h] [ebp-18h] BYREF
  int v8; // [esp+1Ch] [ebp-14h] BYREF
  CEnumerableObjectCollection **v9; // [esp+20h] [ebp-10h]
  CEnumerableObjectCollection *v10; // [esp+24h] [ebp-Ch] BYREF
  int v11; // [esp+28h] [ebp-8h] BYREF
  CEnumerableObjectCollection **v12; // [esp+2Ch] [ebp-4h]

  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>(
    (int *)v6,
    this[1]);
  v7 = 0;
  v8 = 0;
  v9 = v6;
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(&v7);
  v2 = &v10;
  v10 = v6[1];
  v11 = 0;
  v12 = v6;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(v2);
    if ( v7 == v10 && v9 == v12 )
      break;
    v3 = v8;
    v5 = v8;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, *this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    v7 = (CEnumerableObjectCollection *)((char *)v7 + 1);
    v2 = &v7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v6);
}
