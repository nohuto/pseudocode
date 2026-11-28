/*
 * XREFs of _lambda_d667b5498ea8b506ccba4021e14ffdae_::operator() @ 0x101D899B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d667b5498ea8b506ccba4021e14ffdae___::Run @ 0x101DCD10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d667b5498ea8b506ccba4021e14ffdae___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x101D826D (--0-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@det.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x101D8309 (--0Iterator@-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEvents@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x101DA3DB (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGameFocusEvents@@V-$ComPtr@UIGameFocusEven.c)
 */

int __thiscall lambda_d667b5498ea8b506ccba4021e14ffdae_::operator()(int this)
{
  int v2; // esi
  int v4; // [esp+10h] [ebp-30h] BYREF
  int v5[2]; // [esp+14h] [ebp-2Ch] BYREF
  int v6; // [esp+1Ch] [ebp-24h] BYREF
  int v7[2]; // [esp+20h] [ebp-20h] BYREF
  CEnumerableObjectCollection *v8[2]; // [esp+28h] [ebp-18h] BYREF
  int v9[3]; // [esp+30h] [ebp-10h] BYREF
  int v10; // [esp+3Ch] [ebp-4h]

  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>(
    (int *)v8,
    *(_DWORD *)this);
  v10 = 0;
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::Iterator(
    &v6,
    (int)v8,
    0);
  LOBYTE(v10) = 1;
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::Iterator(
    &v4,
    (int)v8,
    (int)v8[1]);
  LOBYTE(v10) = 2;
  while ( v6 != v4 || v7[1] != v5[1] )
  {
    v2 = v7[0];
    v9[0] = v7[0];
    if ( v7[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7[0] + 4))(*(_DWORD *)(*(_DWORD *)v7[0] + 4), v7[0]);
    LOBYTE(v10) = 3;
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      *(unsigned __int8 *)(this + 4));
    LOBYTE(v10) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    ++v6;
    details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::GetCurrentObject(&v6);
  }
  LOBYTE(v10) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  LOBYTE(v10) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v10 = 6;
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v8);
}
