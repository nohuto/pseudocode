/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B94
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebddb0337968705f6939e4c4676c7bb2___::Run @ 0x100F4B80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ebddb0337968705f6939e4c4676c7bb2___--Run.c)
 * Callees:
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AAEJXZ @ 0x100AD661 (-ResetGameControllerFocus@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UAGJ_N@Z @ 0x100F4C30 (-SetGameDvrEnabledProperty@IsGameManager@@UAGJ_N@Z.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z @ 0x100F4C6C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z @ 0x100F4D5D (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  int v2; // edx
  IsGameManager *v3; // ecx
  int (__stdcall *v4)(IsGameManager *__hidden, bool); // edi
  void *v5; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  BroadcastDVRComponent *v7; // ecx
  void *v8; // eax
  bool v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(v9);
  v3 = (IsGameManager *)*((_DWORD *)this + 41);
  if ( v3 )
  {
    LOBYTE(v2) = *((_BYTE *)this + 288);
    v4 = *(int (__stdcall **)(IsGameManager *__hidden, bool))(*(_DWORD *)v3 + 36);
    if ( v4 == IsGameManager::SetGameDvrEnabledProperty )
      v5 = (void *)IsGameManager::SetGameDvrEnabledProperty(v3, v2);
    else
      v5 = (void *)((int (__thiscall *)(int (__stdcall *)(IsGameManager *__hidden, bool), IsGameManager *, int))v4)(
                     v4,
                     v3,
                     v2);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v5,
        v10,
        v11,
        v12);
  }
  if ( *((_BYTE *)this + 288) )
  {
    HIBYTE(v12) = 0;
    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v3, (bool *)&v12 + 3);
    *((_BYTE *)this + 268) = IsExclusiveNexusEnabledInRegistry < 0 ? 0 : HIBYTE(v12);
    v8 = BroadcastDVRComponent::ResetGameControllerFocus(v7);
    if ( (int)v8 >= 0 )
      return;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v8,
      v10,
      v11,
      v12);
    return;
  }
  *((_BYTE *)this + 268) = 0;
  v8 = BroadcastDVRComponent::ResetGameControllerFocus(v3);
  if ( (int)v8 < 0 )
    goto LABEL_12;
}
