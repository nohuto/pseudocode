/*
 * XREFs of ?GameDVREnabledChangedTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800147B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___::Run @ 0x1800147A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2dbad27d1cbd48c28fba7ea818d34463___--Run.c)
 * Callees:
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x18001483C (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z @ 0x18001488C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180072B58 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::GameDVREnabledChangedTask(BroadcastDVRComponent *this)
{
  __int64 v2; // rdx
  BroadcastDVRComponent *v3; // rcx
  int v4; // eax
  int IsExclusiveNexusEnabledInRegistry; // eax
  _BOOL8 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+30h] [rbp+8h] BYREF

  GameDVRTraceProvider::BroadcastDVRComponent_IsGameDVREnabled_Changed(*((_BYTE *)this + 524));
  v3 = (BroadcastDVRComponent *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    LOBYTE(v2) = *((_BYTE *)this + 524);
    v4 = (*(__int64 (__fastcall **)(BroadcastDVRComponent *, __int64))(*(_QWORD *)v3 + 72LL))(v3, v2);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10D4,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v4,
        v9);
  }
  if ( !*((_BYTE *)this + 524) )
  {
    *((_BYTE *)this + 500) = 0;
    v7 = BroadcastDVRComponent::ResetGameControllerFocus(v3);
    if ( v7 >= 0 )
      return;
    v8 = 4329LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v7,
      v9);
    return;
  }
  v11 = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v3, &v11);
  v6 = v11;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
    v6 = 0LL;
  *((_BYTE *)this + 500) = v6;
  v7 = BroadcastDVRComponent::ResetGameControllerFocus((BroadcastDVRComponent *)v6);
  if ( v7 < 0 )
  {
    v8 = 4323LL;
    goto LABEL_12;
  }
}
