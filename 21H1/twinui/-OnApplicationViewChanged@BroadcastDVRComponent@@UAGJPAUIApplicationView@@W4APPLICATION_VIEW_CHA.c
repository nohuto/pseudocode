/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BFCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C18B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_100C18B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

void *__stdcall BroadcastDVRComponent::OnApplicationViewChanged(int a1, _DWORD **a2, int a3, int a4)
{
  _DWORD *v5; // ebx
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  int v8; // ecx
  void *v9; // edi
  int (__stdcall *v10)(_DWORD); // eax
  HWND v11; // edi
  int v12; // eax
  int v13; // eax
  int (__stdcall *v14)(_DWORD); // esi
  HWND ForegroundWindow; // eax
  int (__thiscall **v16)(_DWORD, _DWORD **, GUID *, _DWORD *); // ecx
  int v17; // ecx
  int v18; // ecx
  _DWORD *v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // [esp+0h] [ebp-5Ch]
  const char *v23; // [esp+4h] [ebp-58h]
  int v24; // [esp+8h] [ebp-54h]
  _DWORD v25[2]; // [esp+10h] [ebp-4Ch] BYREF
  _DWORD v26[2]; // [esp+18h] [ebp-44h] BYREF
  void *v27; // [esp+20h] [ebp-3Ch]
  _DWORD *v28; // [esp+24h] [ebp-38h]
  void (__thiscall *v29)(int (__stdcall *)(_DWORD), _DWORD *); // [esp+28h] [ebp-34h]
  _DWORD **v30; // [esp+2Ch] [ebp-30h]
  HWND v31; // [esp+30h] [ebp-2Ch]
  int *v32; // [esp+34h] [ebp-28h]
  HWND v33; // [esp+38h] [ebp-24h]
  HWND v34; // [esp+3Ch] [ebp-20h] BYREF
  int v35; // [esp+40h] [ebp-1Ch] BYREF
  HWND hWnd; // [esp+44h] [ebp-18h]
  int v37; // [esp+48h] [ebp-14h] BYREF
  char v38; // [esp+4Fh] [ebp-Dh]
  int v39; // [esp+58h] [ebp-4h]

  v38 = 0;
  if ( !*(_BYTE *)(a1 + 212) )
    return 0;
  if ( a3 )
  {
    if ( a3 != 2 && a3 != 9 && a3 != 7 )
      return 0;
    v5 = a2;
  }
  else
  {
    v5 = a2;
    v34 = 0;
    v35 = 0;
    v30 = a2;
    if ( a2 )
      ((void (__thiscall *)(_DWORD, _DWORD **))(*a2)[1])((*a2)[1], a2);
    v39 = 1;
    v37 = 0;
    ForegroundWindow = GetForegroundWindow();
    v16 = (int (__thiscall **)(_DWORD, _DWORD **, GUID *, _DWORD *))*a2;
    hWnd = ForegroundWindow;
    ((void (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *), _DWORD **, int *))v16[27])(
      v16[27],
      a2,
      &v35);
    if ( v35 && IsWindowVisible(hWnd) )
    {
      v17 = v37;
      if ( v37 )
      {
        v37 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      }
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
             &v37) >= 0
        && (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v37 + 12))(
             *(_DWORD *)(*(_DWORD *)v37 + 12),
             v37,
             &v34) >= 0
        && hWnd == v34 )
      {
        v38 = 1;
      }
    }
    LOBYTE(v39) = 0;
    v18 = v37;
    if ( v37 )
    {
      v37 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
    v39 = -1;
    v19 = *a2;
    v30 = 0;
    ((void (__thiscall *)(_DWORD, _DWORD **))v19[2])(v19[2], a2);
    if ( !v38 )
      return 0;
  }
  hWnd = (HWND)(a1 - 64);
  v31 = (HWND)(a1 - 64);
  if ( a1 != 64 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(a1 - 64) + 4))(*(_DWORD *)(*(_DWORD *)(a1 - 64) + 4), a1 - 64);
  v39 = 2;
  v28 = v5;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5 + 4))(*(_DWORD *)(*v5 + 4), v5);
  LOBYTE(v39) = 3;
  v32 = v5;
  v25[0] = v5;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5 + 4))(*(_DWORD *)(*v5 + 4), v5);
  v25[1] = a3;
  v33 = hWnd;
  v26[0] = hWnd;
  if ( hWnd )
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)hWnd + 4))(*(_DWORD *)(*(_DWORD *)hWnd + 4), hWnd);
  LOBYTE(v39) = 4;
  v29 = *(void (__thiscall **)(int (__stdcall *)(_DWORD), _DWORD *))(a1 + 84);
  v26[1] = 0;
  v6 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    LOBYTE(v39) = 4;
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v6[2] = 1;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( v8 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
      v5 = a2;
    }
    LOBYTE(v39) = 8;
    v7[3] = 0;
    if ( v7 + 3 != v25 )
    {
      v7[3] = v5;
      v32 = 0;
      v25[0] = 0;
    }
    v7[4] = a3;
    v7[5] = 0;
    if ( v7 + 5 != v26 )
    {
      v7[5] = hWnd;
      v33 = 0;
      v26[0] = 0;
    }
    LOBYTE(v39) = 4;
    *v7 = &off_100040F0;
  }
  else
  {
    v7 = 0;
  }
  v9 = (void *)SHTaskPoolQueueTask(3, 2, v29, 0, v7, 0);
  v27 = v9;
  if ( v7 )
  {
    v10 = *(int (__stdcall **)(_DWORD))(*v7 + 8);
    v29 = (void (__thiscall *)(int (__stdcall *)(_DWORD), _DWORD *))v10;
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
    else
      v29(v10, v7);
  }
  LOBYTE(v39) = 9;
  if ( v33 )
  {
    v20 = *(_DWORD *)v33;
    v26[0] = 0;
    (*(void (__thiscall **)(_DWORD, HWND))(v20 + 8))(*(_DWORD *)(v20 + 8), v33);
  }
  if ( v32 )
  {
    v21 = *v32;
    v25[0] = 0;
    (*(void (__thiscall **)(_DWORD, int *))(v21 + 8))(*(_DWORD *)(v21 + 8), v32);
  }
  LOBYTE(v39) = 3;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v9,
      v22,
      v23,
      v24);
    v11 = v31;
  }
  else
  {
    v11 = hWnd;
  }
  LOBYTE(v39) = 2;
  if ( v5 )
  {
    v12 = *v5;
    v28 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(v12 + 8))(*(_DWORD *)(v12 + 8), v5);
  }
  v39 = -1;
  if ( v11 )
  {
    v13 = *(_DWORD *)v11;
    v31 = 0;
    v14 = *(int (__stdcall **)(_DWORD))(v13 + 8);
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release(v11);
    else
      ((void (__thiscall *)(_DWORD, HWND))v14)(*(_DWORD *)(v13 + 8), v11);
  }
  return v27;
}
