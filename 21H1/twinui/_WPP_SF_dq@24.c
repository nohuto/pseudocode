/*
 * XREFs of _WPP_SF_dq@24 @ 0x1036A2AD
 * Callers:
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIPopupWindow@@@Z @ 0x10369A58 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AAEJPAUIHostedApplicationFrameWindow@@PAUIP.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z @ 0x1037A227 (-_BaseInvokeFlowFromApplication@CFlowBase@@IAEJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 *     ?_CreateWindow@CFlowBase@@MAEJPAPAUIPopupWindow@@@Z @ 0x1037A740 (-_CreateWindow@CFlowBase@@MAEJPAPAUIPopupWindow@@@Z.c)
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z @ 0x103C4874 (-SetAlbumArtImage@CTransportControlsElement@@QAEJPAUIStream@@@Z.c)
 *     ?OnChange@CSessionManagerEventHandler@@UAGJW4NowPlayingSessionManagerNotificationType@@PAUINowPlayingSessionInfo@@PBG@Z @ 0x103CB540 (-OnChange@CSessionManagerEventHandler@@UAGJW4NowPlayingSessionManagerNotificationType@@PAUINowPl.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_dq(int a1, int a2, int a3, int a4, char a5, char a6)
{
  return _EtwTraceMessage(a3, a4, 43, a2, a1, &a5);
}
