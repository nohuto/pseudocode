/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A9A
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ @ 0x100F4A44 (-GameBarRegistryChangeTask@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100FE050 (-SubscribeToServices@BroadcastDVRComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z @ 0x100F4D5D (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AAEJPA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  void *IsExclusiveNexusEnabledInRegistry; // eax
  void *v3; // edi
  BOOL v4; // eax
  NTSTATUS v5; // eax
  void *v7; // esi
  unsigned int v8; // [esp-18h] [ebp-28h]
  const char *v9; // [esp-14h] [ebp-24h]
  int v10; // [esp-10h] [ebp-20h]
  unsigned int v11; // [esp+0h] [ebp-10h]
  const char *v12; // [esp+4h] [ebp-Ch]
  BOOL Buffer; // [esp+8h] [ebp-8h] BYREF
  bool v14; // [esp+Fh] [ebp-1h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v14 = 0;
  IsExclusiveNexusEnabledInRegistry = (void *)BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, &v14);
  v3 = IsExclusiveNexusEnabledInRegistry;
  if ( (int)IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      IsExclusiveNexusEnabledInRegistry,
      v11,
      v12,
      Buffer);
    return v3;
  }
  v4 = !v14 || (v14 & (unsigned __int8)((*((_BYTE *)this + 269) != 0) - 1)) == 0;
  Buffer = v4;
  v5 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0, &Buffer, 4u, 0);
  if ( v5 >= 0 )
    return v3;
  v7 = (void *)((unsigned int)&_ImageBase | v5);
  if ( (((unsigned int)&_ImageBase | v5) & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      4605,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7,
      v8,
      v9,
      v10);
  return v7;
}
