/*
 * XREFs of ??$?0$0BM@@StringReference@Internal@Windows@@QAE@AAY0BM@$$CBG@Z @ 0x101BC24A
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD5E7 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD816 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@PAU.c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FAB50 (-Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationMode.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Bu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
