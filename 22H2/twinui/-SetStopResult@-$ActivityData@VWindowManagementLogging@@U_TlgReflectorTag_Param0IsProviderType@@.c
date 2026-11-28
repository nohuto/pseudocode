/*
 * XREFs of ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18016FF00
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x180019E60 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z @ 0x18016CEA0 (--$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPE.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016E2FC (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18039A4B4 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039D918 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803F1A34 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1803F2E68 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18012BD3C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

bool __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        __int64 a1,
        int a2,
        int *a3)
{
  int v3; // eax
  const struct wil::FailureInfo *v5; // rdx
  int v6; // edx
  int v7; // eax
  _BYTE v9[152]; // [rsp+20h] [rbp-98h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset_0(v9, 0, 0x90uLL);
    wil::details::WilFailFast((wil::details *)v9, v5);
  }
  v6 = *(_DWORD *)(a1 + 76);
  if ( v6 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v6 = a2;
  }
  if ( a3 )
  {
    *a3 = v6;
    v3 = *(_DWORD *)(a1 + 72);
  }
  v7 = v3 - 1;
  *(_DWORD *)(a1 + 72) = v7;
  return v7 == 0;
}
