/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69a9e8d68f31b87c3804a0cc289fff77___::Run @ 0x100F36D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_69a9e8d68f31b87c3804a0cc289fff77___--Run.c)
 * Callees:
 *     ?SetKGLRefreshedCallback@IsGameManager@@UAGXP6GXPAX@Z0@Z @ 0x100AE750 (-SetKGLRefreshedCallback@IsGameManager@@UAGXP6GXPAX@Z0@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UAGXXZ @ 0x100B3140 (-ReloadKnownGameList@IsGameManager@@UAGXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?IsWindowsServer@@YG_NXZ @ 0x100F15B7 (-IsWindowsServer@@YG_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F1647 (-IsMRPInstalled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z @ 0x100F1664 (-CreateIsGameManager@@YGJPAPAUIIsGameManager@@@Z.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D (-RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x100F4754 (-RegisterNotifications@BroadcastDVRComponent@@QAEXXZ.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UAGJ_N@Z @ 0x100F4C30 (-SetGameDvrEnabledProperty@IsGameManager@@UAGJ_N@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ @ 0x100F589B (-IsGameDVREnabled@BroadcastDVRComponent@@AAE_NXZ.c)
 *     ?Initialize@GameDVR_OutputDebug@@SGJXZ @ 0x100F90A8 (-Initialize@GameDVR_OutputDebug@@SGJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Provider@GameDVRTraceProvider@@SGQBU_tlgProvider_t@@XZ @ 0x1012F542 (-Provider@GameDVRTraceProvider@@SGQBU_tlgProvider_t@@XZ.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void __thiscall BroadcastDVRComponent::CompleteInitializationTask(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v2; // ecx
  void *v3; // eax
  _DWORD *v4; // eax
  HANDLE EventW; // esi
  _DWORD *v6; // ebx
  char *v7; // esi
  void *IsGameManager; // eax
  IsGameManager *v9; // ecx
  void (__stdcall *v10)(IsGameManager *, void (__stdcall *)(void *), void *); // ebx
  void (__stdcall *v11)(IsGameManager *); // ebx
  int v12; // edx
  IsGameManager *v13; // ecx
  int (__stdcall *v14)(IsGameManager *__hidden, bool); // esi
  void *v15; // eax
  const struct _tlgProvider_t *v16; // eax
  IsGameManager *v17; // [esp-4h] [ebp-1074h]
  void *v18; // [esp+0h] [ebp-1070h]
  const char *v19; // [esp+4h] [ebp-106Ch]
  const char *v20; // [esp+8h] [ebp-1068h]
  HANDLE StackCookie; // [esp+Ch] [ebp-1064h] BYREF
  BOOL (__stdcall *StackCookie_4)(HANDLE); // [esp+10h] [ebp-1060h] BYREF
  char v23; // [esp+14h] [ebp-105Ch] BYREF
  _BYTE Buffer[2056]; // [esp+18h] [ebp-1058h] BYREF
  _BYTE v25[2056]; // [esp+820h] [ebp-850h] BYREF
  _BYTE v26[32]; // [esp+1028h] [ebp-48h] BYREF
  _BYTE v27[36]; // [esp+1048h] [ebp-28h] BYREF

  if ( !*((_BYTE *)this + 276) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v2) )
  {
    v3 = (void *)GameDVR_OutputDebug::Initialize();
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3,
        (unsigned int)v18,
        v19,
        (int)v20);
    GameDVR_OutputDebug::GameDVR_OutputDebug(
      (GameDVR_OutputDebug *)Buffer,
      "BroadcastDVRComponent_CompleteInitializationTask_OnEntry");
    GameDVR_OutputDebug::OutputString(Buffer, (bool)this);
    v4 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v4 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v4,
        (unsigned __int8 *)byte_10051B65,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    EventW = CreateEventW(0, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    v6 = (_DWORD *)((char *)this + 236);
    if ( (char *)this + 236 != &v23 )
    {
      if ( *v6 && *v6 != -1 )
        wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      *v6 = EventW;
      EventW = 0;
    }
    if ( EventW && EventW != (HANDLE)-1 )
    {
      StackCookie = EventW;
      StackCookie_4 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie_4, &StackCookie);
    }
    if ( !*v6 )
      wil::details::in1diag3::_Log_GetLastError(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v18,
        (unsigned int)v19,
        v20);
    v7 = (char *)this + 164;
    IsGameManager = CreateIsGameManager((_DWORD *)this + 41);
    if ( (int)IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsGameManager,
        (unsigned int)v18,
        v19,
        (int)v20);
    BroadcastDVRComponent::RegisterNotifications(this);
    BroadcastDVRComponent::RegisterHotkeys(this, 0, 1);
    v9 = *(IsGameManager **)v7;
    if ( *(_DWORD *)v7 )
    {
      v10 = *(void (__stdcall **)(IsGameManager *, void (__stdcall *)(void *), void *))(*(_DWORD *)v9 + 40);
      if ( v10 == IsGameManager::SetKGLRefreshedCallback )
        IsGameManager::SetKGLRefreshedCallback(v9, BroadcastDVRComponent::KGLRefreshedCallback, this);
      else
        ((void (__thiscall *)(_DWORD, IsGameManager *, void (__stdcall *)(void *), BroadcastDVRComponent *))v10)(
          *(_DWORD *)(*(_DWORD *)v9 + 40),
          v9,
          BroadcastDVRComponent::KGLRefreshedCallback,
          this);
      v17 = *(IsGameManager **)v7;
      v11 = *(void (__stdcall **)(IsGameManager *))(**(_DWORD **)v7 + 24);
      if ( v11 == IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(v17);
      else
        ((void (__thiscall *)(_DWORD, IsGameManager *))v11)(*(_DWORD *)(**(_DWORD **)v7 + 24), v17);
    }
    BroadcastDVRComponent::IsGameDVREnabled(this);
    v13 = *(IsGameManager **)v7;
    if ( *(_DWORD *)v7 )
    {
      LOBYTE(v12) = *((_BYTE *)this + 288);
      v14 = *(int (__stdcall **)(IsGameManager *__hidden, bool))(*(_DWORD *)v13 + 36);
      if ( v14 == IsGameManager::SetGameDvrEnabledProperty )
        v15 = (void *)IsGameManager::SetGameDvrEnabledProperty(v13, v12);
      else
        v15 = (void *)((int (__thiscall *)(_DWORD, IsGameManager *, int))v14)(
                        *(_DWORD *)(*(_DWORD *)v13 + 36),
                        v13,
                        v12);
      if ( (int)v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v15,
          (unsigned int)v18,
          v19,
          (int)v20);
    }
    *((_BYTE *)this + 276) = 1;
    GameDVR_OutputDebug::GameDVR_OutputDebug(
      (GameDVR_OutputDebug *)v25,
      "BroadcastDVRComponent_CompleteInitializationTask_OnExit");
    GameDVR_OutputDebug::OutputString(v25, (bool)this);
    v16 = GameDVRTraceProvider::Provider();
    if ( *(_DWORD *)v16 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v16,
        (unsigned __int8 *)dword_10051B18,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v27);
  }
}
