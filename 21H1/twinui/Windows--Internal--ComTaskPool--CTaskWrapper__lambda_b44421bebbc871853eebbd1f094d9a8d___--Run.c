/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run @ 0x100A2B70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100A2CA0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UI.c)
 *     ??0?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100A2D80 (--0-$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V-$ComPtr@UIWindowOccludedChangeList.c)
 *     ?InternalRelease@?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IAEKXZ @ 0x100A4110 (-InternalRelease@-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run(int a1)
{
  int v1; // ebx
  int result; // eax
  int v3; // esi
  int v4; // [esp-4h] [ebp-48h]
  int v5; // [esp+10h] [ebp-34h] BYREF
  int v6; // [esp+14h] [ebp-30h] BYREF
  _BYTE *v7; // [esp+18h] [ebp-2Ch]
  int v8; // [esp+1Ch] [ebp-28h] BYREF
  int v9; // [esp+20h] [ebp-24h] BYREF
  _BYTE *v10; // [esp+24h] [ebp-20h]
  _BYTE v11[4]; // [esp+28h] [ebp-1Ch] BYREF
  int v12; // [esp+2Ch] [ebp-18h]
  int v13; // [esp+30h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-10h]
  int v15; // [esp+40h] [ebp-4h]

  v1 = *(_DWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 12);
  LOBYTE(v14) = *(_BYTE *)(a1 + 20);
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>(
    v11,
    v4);
  v15 = 1;
  v8 = 0;
  v9 = 0;
  v10 = v11;
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v8);
  v5 = v12;
  v6 = 0;
  LOBYTE(v15) = 3;
  v7 = v11;
  details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v5);
  LOBYTE(v15) = 4;
  while ( v8 != v5 || v10 != v7 )
  {
    v3 = v9;
    v13 = v9;
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    LOBYTE(v15) = 5;
    (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v1, v14);
    LOBYTE(v15) = 4;
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v13);
    ++v8;
    details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(&v8);
  }
  LOBYTE(v15) = 6;
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v6);
  LOBYTE(v15) = 7;
  Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::InternalRelease(&v9);
  v15 = 8;
  result = Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v11);
  v15 = -1;
  return result;
}
