/*
 * XREFs of ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CGJPAUHWND__@@ABW4LSAF_FLYOUT_TYPE@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@ABW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAW4LSAF_SELECTION_TYPE@@PAPAG@Z @ 0x102B1C0B
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x102B07C0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLI.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QAE_NXZ @ 0x102B023F (-UsingDefaultScaleFactorsForAllParts@CLauncherSettings@@QAE_NXZ.c)
 *     ??0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B0F11 (--0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_.c)
 *     ??1CLockScreenApplicationFlyout@@AAE@XZ @ 0x102B0FD3 (--1CLockScreenApplicationFlyout@@AAE@XZ.c)
 *     ?Initialize@CLockScreenApplicationFlyout@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@_NPBG@Z @ 0x102B1042 (-Initialize@CLockScreenApplicationFlyout@@QAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@_NPBG@Z.c)
 *     ?_GetSelectedItem@CLockScreenApplicationFlyout@@AAEJPAPAG@Z @ 0x102B14D1 (-_GetSelectedItem@CLockScreenApplicationFlyout@@AAEJPAPAG@Z.c)
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ.c)
 */

int __userpurge CLockScreenApplicationFlyout::_s_ShowFlyout@<eax>(
        const enum LSAF_FLYOUT_TYPE *a1@<edx>,
        HWND a2@<ecx>,
        const struct tagRECT *a3,
        const enum LSAF_FLYOUT_TYPE *a4,
        const struct tagRECT *a5,
        const enum LSAM_DOCK_LOCATION *a6,
        const enum LOCK_SCREEN_APPLICATION_CAPABILITIES *a7,
        unsigned __int16 *a8,
        unsigned __int16 **a9,
        enum LSAF_SELECTION_TYPE *a10,
        unsigned __int16 **a11)
{
  signed int SelectedItem; // edi
  CLockScreenApplicationFlyout *v14; // eax
  CLockScreenApplicationFlyout *v15; // esi
  CLauncherSettings *v16; // ecx
  int v17; // ebx
  _BYTE v19[20]; // [esp+20h] [ebp-1Ch] BYREF

  *a9 = 0;
  *(_DWORD *)a8 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&LockscreenApplications_LoadPopup_Start,
      (int)a9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  SelectedItem = -2147024882;
  v14 = (CLockScreenApplicationFlyout *)operator new(0x268u);
  if ( v14 )
    v15 = CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(v14, a2, a3, a1, a4);
  else
    v15 = 0;
  if ( v15 )
  {
    SelectedItem = CLockScreenApplicationFlyout::Initialize((int)v15, a5->left, (char)a7, (unsigned __int16 *)a6);
    if ( SelectedItem >= 0 )
    {
      if ( CLauncherSettings::UsingDefaultScaleFactorsForAllParts(v16) )
      {
        dword_1043C9B8 = 0;
        dword_1043C9BC = (int)a2;
      }
      SelectedItem = CLockScreenApplicationFlyout::_ShowSynchronous(v15);
      if ( SelectedItem >= 0 )
      {
        v17 = *((_DWORD *)v15 + 13);
        if ( v17 == 3 || v17 == 4 )
          SelectedItem = CLockScreenApplicationFlyout::_GetSelectedItem(v15, a9);
        if ( SelectedItem >= 0 )
          *(_DWORD *)a8 = v17;
      }
    }
    CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(v15);
    operator delete(v15);
  }
  return SelectedItem;
}
