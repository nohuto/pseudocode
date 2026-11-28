/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 * Callees:
 *     ?DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z @ 0x698B0F60 (-DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z.c)
 */

int __stdcall DUI_ShellStyleSheet_InitThread()
{
  int inited; // esi
  char *Value; // edi
  struct DirectUI::Element *v3; // [esp+0h] [ebp-Ch]
  HWND v4; // [esp+4h] [ebp-8h]

  inited = 0;
  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
LABEL_4:
    TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
    return inited;
  }
  inited = InitThread(2);
  if ( inited >= 0 )
  {
    inited = DUI_ReloadTheme(v3, v4);
    if ( inited < 0 )
    {
      UnInitThread();
      return inited;
    }
    goto LABEL_4;
  }
  return inited;
}
