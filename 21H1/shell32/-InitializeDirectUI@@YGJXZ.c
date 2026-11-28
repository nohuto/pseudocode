/*
 * XREFs of ?InitializeDirectUI@@YGJXZ @ 0x698B09D7
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     _lambda_93393ff29ec983fffffc59a0866751eb_::operator() @ 0x69985ACF (_lambda_93393ff29ec983fffffc59a0866751eb_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC39D9 (-_SyncThreadProc@CProgressDialog@@AAEKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 * Callees:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YGJXZ @ 0x698B0ED5 (-DUI_ShellStyleSheet_InitProcess@@YGJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YGXXZ @ 0x698B136D (-DUI_ShellStyleSheet_UninitProcess@@YGXXZ.c)
 */

int __stdcall InitializeDirectUI()
{
  int inited; // esi
  unsigned int v1; // eax

  inited = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( g_cDirectUIInitialized || g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
LABEL_6:
    g_cDirectUIInitialized = v1 + 1;
    goto LABEL_7;
  }
  inited = DUI_ShellStyleSheet_InitProcess();
  if ( inited >= 0 )
  {
    inited = _InitializeDUIFrameClasses();
    if ( inited < 0 )
    {
      DUI_ShellStyleSheet_UninitProcess();
      goto LABEL_7;
    }
    v1 = g_cDirectUIInitialized;
    goto LABEL_6;
  }
LABEL_7:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return inited;
}
