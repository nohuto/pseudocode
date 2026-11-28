/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101F79B4
 * Callers:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG@Z @ 0x101F79A1 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z @ 0x101F9210 (-LogAppResize@CConnectedSearchShellService@@UAGJPBGW4VIEWMODE@@PAUIViewportData@@@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FC130 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x1020DB75 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_1020DB75.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x10324DBA (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z @ 0x103E0EBC (-_ShouldAddItemToHistory@@YG_NW4ConnectedSearchHistoryType@@PAUIShellItem@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x103E1013 (PCSetting--s_IsSettingItem.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const unsigned __int16 **this,
        LPCWCH lpString2,
        int a3)
{
  const WCHAR *v3; // edi
  int v5; // ecx
  const unsigned __int16 *v6; // esi

  v3 = lpString2;
  if ( !lpString2 )
    v3 = &pszDefault;
  v5 = (int)this[1];
  v6 = *this;
  if ( v5 == -1 )
  {
    if ( v6 )
      v5 = wcslen(v6);
    else
      v5 = 0;
  }
  if ( !v6 )
    v6 = (const unsigned __int16 *)&pszDefault;
  return CompareStringOrdinal((LPCWCH)v6, v5, v3, lpString2 != 0 ? a3 : 0, 1);
}
