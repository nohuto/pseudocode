/*
 * XREFs of ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall DUI_ShellStyleSheet_UninitThread()
{
  char *v0; // esi

  v0 = (char *)TlsGetValue(g_dwSlotThreadInitCount) - 1;
  TlsSetValue(g_dwSlotThreadInitCount, v0);
  if ( !v0 )
    _DUI_ShellStyleSheet_UninitThreadIfPossible();
}
