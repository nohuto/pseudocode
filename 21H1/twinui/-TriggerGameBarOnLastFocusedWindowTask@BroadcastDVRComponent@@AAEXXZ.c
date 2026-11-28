/*
 * XREFs of ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AAEXXZ @ 0x101DD7E9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed10d392d49213ac82cfe955231c9b00___::Run @ 0x101DCD70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ed10d392d49213ac82cfe955231c9b00___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 */

void __thiscall BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindowTask(BroadcastDVRComponent *this)
{
  volatile signed __int32 *v2; // edi
  int v3; // ecx
  volatile signed __int32 *v4; // ebx
  int v5; // eax
  HANDLE PropW; // eax
  size_t v7; // [esp-4h] [ebp-70h]
  void *v8; // [esp+0h] [ebp-6Ch]
  const char *v9; // [esp+4h] [ebp-68h]
  const char *v10; // [esp+8h] [ebp-64h]
  HANDLE v11; // [esp+20h] [ebp-4Ch]
  int v12; // [esp+24h] [ebp-48h]
  struct IApplicationView *v13[2]; // [esp+28h] [ebp-44h] BYREF
  WINDOWPLACEMENT wndpl; // [esp+30h] [ebp-3Ch] BYREF
  int v15; // [esp+68h] [ebp-4h]
  void *retaddr; // [esp+70h] [ebp+4h]

  v2 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v3 = *((_DWORD *)this + 48);
  if ( v2 )
    _InterlockedIncrement(v2 + 1);
  v15 = 0;
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 52);
  v5 = *((_DWORD *)this + 51);
  v12 = v5;
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  v13[0] = 0;
  LOBYTE(v15) = 2;
  if ( v3 )
  {
    if ( -SetForegroundWindow(*(HWND *)(v3 + 4)) != 0xFF )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (void *)HIDWORD(v7),
        (unsigned int)v9,
        v10);
  }
  else
  {
    if ( !v5 )
      goto LABEL_21;
    PropW = GetPropW(*(HWND *)(v5 + 4), L"__D3DProxyProp__");
    LODWORD(v7) = 44;
    v11 = PropW;
    memset(&wndpl, 0, v7);
    wndpl.length = 44;
    if ( -GetWindowPlacement(*(HWND *)(v12 + 4), &wndpl) != 0xFF )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v8,
        (unsigned int)v9,
        v10);
    if ( wndpl.showCmd == 6 || wndpl.showCmd == 2 )
    {
      if ( !v11 )
        goto LABEL_21;
      if ( ShowWindow(*(HWND *)(v12 + 4), 9) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (void *)0x8000FFFF,
          (unsigned int)v8,
          v9,
          (int)v10);
    }
    if ( SetForegroundWindow(*(HWND *)(v12 + 4)) )
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)v13, (int *)this + 50);
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v8,
        (unsigned int)v9,
        v10);
    if ( v13[0] )
      BroadcastDVRComponent::OnApplicationViewChangedTask(this, v13[0], 7);
  }
LABEL_21:
  BroadcastDVRComponent::OnMessageTask((int)this, 49);
  LOBYTE(v15) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  LOBYTE(v15) = 0;
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  v15 = -1;
  if ( v2 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v2);
}
