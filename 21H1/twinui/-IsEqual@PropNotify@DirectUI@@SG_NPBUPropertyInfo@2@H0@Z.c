/*
 * XREFs of ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x101CB6A9
 * Callers:
 *     ?OnPropertyChanged@AutoPlayTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x101CBA70 (-OnPropertyChanged@AutoPlayTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x10286950 (-OnListenedPropertyChanged@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAV.c)
 *     ?OnPropertyChanged@AppItemListContainer@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1028C240 (-OnPropertyChanged@AppItemListContainer@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x102B5240 (-OnPropertyChanged@CAppListTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x102B6270 (-OnPropertyChanged@CCrossSlideGestureProvider@@UAGJPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVVa.c)
 *     ?OnPropertyChanged@SettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1035E8B0 (-OnPropertyChanged@SettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103616B0 (-OnPropertyChanged@AccountsSettingsButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103638C0 (-OnListenedPropertyChanged@AccountActionsUI@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValu.c)
 *     ?OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037AAB0 (-OnPropertyChanged@AnimatedTouchButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B280 (-OnPropertyChanged@QuickLinkTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037B2C0 (-OnPropertyChanged@SharableItemTile@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x1037C870 (-OnPropertyChanged@SharableItemSelectorButton@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C1140 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPA.c)
 *     ?OnPropertyChanged@CDUIHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x103C1340 (-OnPropertyChanged@CDUIHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CTransportControlsElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x103C4700 (-OnListenedPropertyChanged@CTransportControlsElement@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3.c)
 * Callees:
 *     <none>
 */

bool __userpurge DirectUI::PropNotify::IsEqual@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        const struct DirectUI::PropertyInfo *a5)
{
  return (const struct DirectUI::PropertyInfo *)a2 == a3 && (*(_DWORD *)(a2 + 4) & 3) == a1;
}
