/*
 * XREFs of _lambda_a0ebd49bdd18badb92ae704ae5bda2b1_::operator() @ 0x103559F6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a0ebd49bdd18badb92ae704ae5bda2b1___::Run @ 0x10355E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a0ebd49bdd18badb92ae704ae5bda2b1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??9Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE_NABV012@@Z @ 0x101EA626 (--9Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdC.c)
 *     ??0?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x103557B9 (--0-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@UIEnterpriseIdChangeNoti.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x10355BF7 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIEnterpriseIdChangeNotification@@V-$ComPtr@.c)
 */

int __thiscall lambda_a0ebd49bdd18badb92ae704ae5bda2b1_::operator()(int *this)
{
  int *v2; // ecx
  int v3; // esi
  int v5; // [esp+Ch] [ebp-24h] BYREF
  int v6[2]; // [esp+10h] [ebp-20h] BYREF
  int v7; // [esp+18h] [ebp-18h] BYREF
  int v8[2]; // [esp+1Ch] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-Ch] BYREF
  int v10[2]; // [esp+28h] [ebp-8h] BYREF

  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>(
    v6,
    *this);
  v7 = 0;
  v8[0] = 0;
  v8[1] = (int)v6;
  details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(&v7);
  v2 = &v9;
  v9 = v6[1];
  v10[0] = 0;
  v10[1] = (int)v6;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::GetCurrentObject(v2);
    if ( !details::ObjectArrayAdapterImpl<IEnterpriseIdChangeNotification,Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification>>::Iterator::operator!=(
            &v7,
            &v9) )
      break;
    v3 = v8[0];
    v5 = v8[0];
    if ( v8[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8[0] + 4))(*(_DWORD *)(*(_DWORD *)v8[0] + 4), v8[0]);
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, this[1]);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    ++v7;
    v2 = &v7;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
}
