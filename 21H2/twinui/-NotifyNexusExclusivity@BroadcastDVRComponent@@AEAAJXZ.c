/*
 * XREFs of ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x180072738
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18002E400 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180051EF8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180072360 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::Run @ 0x180073020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180072F28 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance@@@details@wil@@QEAA_NXZ @ 0x1800C3BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance.c)
 */

__int64 __fastcall BroadcastDVRComponent::NotifyNexusExclusivity(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v2; // rcx
  int IsExclusiveNexusEnabledInRegistry; // eax
  unsigned int v5; // edi
  char v6; // al
  bool v7; // zf
  int v8; // eax
  NTSTATUS v9; // ebx
  int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_BCastDvrEmDmaCompliance>::GetImpl'::`2'::impl) )
    return 0LL;
  LOBYTE(Buffer) = 0;
  IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(v2, (bool *)&Buffer);
  v5 = IsExclusiveNexusEnabledInRegistry;
  if ( IsExclusiveNexusEnabledInRegistry < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11F2,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry);
    return v5;
  }
  v6 = Buffer;
  if ( !(_BYTE)Buffer )
    goto LABEL_10;
  if ( *((_BYTE *)this + 501) )
    v6 = 0;
  v7 = v6 == 0;
  v8 = 0;
  if ( v7 )
LABEL_10:
    v8 = 1;
  Buffer = v8;
  v9 = RtlPublishWnfStateData(WNF_SHEL_GAMECONTROLLER_NEXUS_INFO, 0LL, &Buffer, 4u, 0LL);
  if ( v9 >= 0 )
    return v5;
  v10 = v9 | 0x10000000;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1202,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
