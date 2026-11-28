/*
 * XREFs of ?IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA?B_NXZ @ 0x18012F70C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D22C4 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18012E420 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::IsFolderOptionsSingleClickSettingEnabled(CListViewHost *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  memset(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 0x80u, 0);
  return (unsigned __int8)(~*(_BYTE *)&v2 & 0x20) >> 5;
}
