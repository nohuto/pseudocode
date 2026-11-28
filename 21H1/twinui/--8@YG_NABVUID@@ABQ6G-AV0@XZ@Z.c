/*
 * XREFs of ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B
 * Callers:
 *     ?OnListenedEvent@CActivationErrorPopup@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101AE900 (-OnListenedEvent@CActivationErrorPopup@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890 (-OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CLockScreenApplicationFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B1090 (-OnListenedEvent@CLockScreenApplicationFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B61C0 (-OnEvent@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8280 (-OnEvent@CTileActivateBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@EDPNotificationHost@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10355CC0 (-OnListenedEvent@EDPNotificationHost@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@SettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035E2B0 (-OnListenedEvent@SettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10360E60 (-OnListenedEvent@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@AccountActionsUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10363790 (-OnEvent@AccountActionsUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10363850 (-OnListenedEvent@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037AA00 (-OnEvent@AnimatedTouchButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@ProgressTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037B140 (-OnEvent@ProgressTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103807D0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20 (-OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10401B30 (-OnListenedEvent@PermissionsToggleController@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990 (-OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82 (-_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z @ 0x10405760 (-OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __fastcall operator==(_DWORD *a1, _DWORD *a2)
{
  _BYTE v3[4]; // [esp+8h] [ebp-4h] BYREF

  return *a1 == *(_DWORD *)((int (__thiscall *)(_DWORD, _BYTE *))*a2)(*a2, v3);
}
