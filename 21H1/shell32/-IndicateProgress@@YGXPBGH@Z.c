/*
 * XREFs of ?IndicateProgress@@YGXPBGH@Z @ 0x69AB2530
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     ?SetProgressInfo@@YGXPBGH@Z @ 0x69AB25EF (-SetProgressInfo@@YGXPBGH@Z.c)
 *     _SHFusionCreateDialogParam@20 @ 0x69CEDFD5 (_SHFusionCreateDialogParam@20.c)
 */

void __stdcall IndicateProgress()
{
  const unsigned __int16 *v0; // [esp+0h] [ebp-8h]
  int v1; // [esp+4h] [ebp-4h]

  if ( g_hwndInstStubProgress
    || !g_fTriedInstStubProgressDialog
    && (g_hwndInstStubProgress = (HWND)SHFusionCreateDialogParam(0, ProgressDialogProc, 0)) != 0 )
  {
    SetProgressInfo(v0, v1);
    if ( !g_fTriedInstStubProgressDialog )
    {
      ShowWindow(g_hwndInstStubProgress, 9);
      SetForegroundWindow(g_hwndInstStubProgress);
    }
  }
  g_fTriedInstStubProgressDialog = 1;
}
