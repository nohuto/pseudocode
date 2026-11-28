/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800A5F70 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010AB40 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     wil::details::lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___::_lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___ @ 0x180121AC4 (wil--details--lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___--_lambda_call__lambda_844f.c)
 *     _lambda_e6b5aeabb944afcf4c5e31313a1530c3_::operator() @ 0x180121C98 (_lambda_e6b5aeabb944afcf4c5e31313a1530c3_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180360E20 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803F845C (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180440FD0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180446868 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804C2E24 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x18010ACBC (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 */

void UnInitializeDirectUI(void)
{
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  if ( g_cDirectUIInitialized )
  {
    --g_cDirectUIInitialized;
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
