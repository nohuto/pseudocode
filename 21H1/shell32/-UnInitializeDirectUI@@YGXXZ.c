/*
 * XREFs of ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640 (-CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     wil::details::lambda_call__lambda_4f24be0fec48556daca651ff4b28534c___::_lambda_call__lambda_4f24be0fec48556daca651ff4b28534c___ @ 0x6998559C (wil--details--lambda_call__lambda_4f24be0fec48556daca651ff4b28534c___--_lambda_call__lambda_4f24.c)
 *     _lambda_93393ff29ec983fffffc59a0866751eb_::operator() @ 0x69985ACF (_lambda_93393ff29ec983fffffc59a0866751eb_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z @ 0x69B47FE0 (-Show@CCDBurnGlobalSettingsDialog@@UAGJPAUHWND__@@H@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AAEKXZ @ 0x69BC3AD6 (-_ThreadProc@CProgressDialog@@AAEKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D (-ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAU.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ?Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z @ 0x69C5ACEE (-Show@CPrepareDiscDialog@@QAEHPAUHWND__@@PAPAU2@@Z.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YGXXZ @ 0x698B136D (-DUI_ShellStyleSheet_UninitProcess@@YGXXZ.c)
 */

void __stdcall UnInitializeDirectUI()
{
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  if ( g_cDirectUIInitialized )
  {
    if ( !--g_cDirectUIInitialized && !g_cDirectUIDeferred )
      DUI_ShellStyleSheet_UninitProcess();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
