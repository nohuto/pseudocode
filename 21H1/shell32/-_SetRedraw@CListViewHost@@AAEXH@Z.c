/*
 * XREFs of ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287 (-_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AAEXXZ @ 0x6992E678 (-_SyncSelectionIndices@CListViewHost@@AAEXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AAEXXZ @ 0x6995EB2A (-_AutoSizeColumns@CListViewHost@@AAEXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AAEJI@Z @ 0x69C03EBB (-_AddGroupsToListView@CListViewHost@@AAEJI@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B83F (-_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B935 (-_SyncPositions@CLegacyViewState@@AAEHPAVCListViewHost@@@Z.c)
 * Callees:
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

void __thiscall CListViewHost::_SetRedraw(CListViewHost *this, int a2)
{
  HWND v3; // ecx
  int v4; // eax
  int v5; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  v3 = (HWND)*((_DWORD *)this + 121);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 160);
    if ( a2 )
    {
      v5 = v4 - 1;
      *((_DWORD *)this + 160) = v5;
      if ( v5 < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v5 = *((_DWORD *)this + 160);
      }
      if ( !v5 )
      {
        SendMessageW(*((HWND *)this + 121), 0xBu, 1uLL, _0);
        if ( (*((_BYTE *)this + 612) & 0x20) == 0 && (*((_DWORD *)this + 123) & 0x100) == 0 )
          InvalidateRect(*((HWND *)this + 121), 0, 1);
      }
    }
    else
    {
      if ( !v4 )
      {
        SendMessageW(v3, 0xBu, 0LL, _0);
        v4 = *((_DWORD *)this + 160);
      }
      *((_DWORD *)this + 160) = v4 + 1;
    }
  }
}
