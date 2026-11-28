/*
 * XREFs of ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0 (-OnSettingsChanged@CListViewHost@@UAGJK@Z.c)
 * Callees:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z @ 0x69949396 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AAEXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 */

void __thiscall CListViewHost::_OnViewModeAndImageSizeChanged(CListViewHost *this, char *a2, unsigned int a3)
{
  char *v3; // esi
  int v5; // edx
  int v6; // [esp-4h] [ebp-14h]

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer((char)a2, a3);
  if ( *((char **)this + 154) != a2 || *((_DWORD *)this + 126) != a3 )
  {
    if ( (*((_DWORD *)this + 153) & 0x20) != 0 || a2 == (char *)3 || LogicalViewModeFromViewMode(a2) != FLVM_ICONS )
      goto LABEL_5;
    if ( a2 == (char *)2 )
    {
      if ( a3 <= 0x20 && (v5 & 0x20000) == 0 )
        goto LABEL_5;
      v6 = 5;
    }
    else
    {
      if ( a3 > 0x20 || (v5 & 0x20000) != 0 )
        goto LABEL_5;
      v6 = 2;
    }
    v3 = (char *)v6;
LABEL_5:
    CListViewHost::_SwitchToViewModeAndIconSizeWorker(
      this,
      *((enum FOLDERVIEWMODE *)this + 154),
      (enum FOLDERVIEWMODE)v3,
      a3);
    CListViewHost::_StartListViewDoneEvent((HWND *)this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer((char)v3, a3);
}
