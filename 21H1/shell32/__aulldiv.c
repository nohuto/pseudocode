/*
 * XREFs of __aulldiv @ 0x699A8070
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AAEJ_K@Z @ 0x69A34BAD (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AAEJ_K@Z.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E (-_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z.c)
 *     ?_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z @ 0x69ADC6E1 (-_DrvPrshtDrawItem@@YGXPBUDRIVEPROPSHEETPAGE@@PBUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?GetDefaultMaxCapacity@@YG_K_K@Z @ 0x69ADF876 (-GetDefaultMaxCapacity@@YG_K_K@Z.c)
 *     ?GetDeltaTime@CUnbiasedTimer@@AAE_NPA_K@Z @ 0x69B1D56D (-GetDeltaTime@CUnbiasedTimer@@AAE_NPA_K@Z.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ @ 0x69B253DB (-_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ.c)
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ @ 0x69B2C3C0 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AAEXXZ.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?NextItem@CACLHistory@@UAGJPAGKPAK@Z @ 0x69BA7160 (-NextItem@CACLHistory@@UAGJPAGKPAK@Z.c)
 *     ?GetMillisecondsActualElapsed@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF650 (-GetMillisecondsActualElapsed@CProgressTimer@@UAGJPA_K@Z.c)
 *     ?GetMillisecondsProgress@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF710 (-GetMillisecondsProgress@CProgressTimer@@UAGJPA_K@Z.c)
 *     ?GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z @ 0x69BBF7E0 (-GetMillisecondsRemaining@CProgressTimer@@UAGJPA_K@Z.c)
 *     ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7 (-GetTimeRemainingText@@YGJ_KPAGI@Z.c)
 *     ?SetProgress@CProgressTimer@@UAGJ_K0@Z @ 0x69BC0530 (-SetProgress@CProgressTimer@@UAGJ_K0@Z.c)
 *     ?_AddMeanData@CProgressTimer@@AAEX_K@Z @ 0x69BC0E24 (-_AddMeanData@CProgressTimer@@AAEX_K@Z.c)
 *     ?_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z @ 0x69BC18EC (-_ComputeResults@CProgressTimer@@AAEHPAUPROGRESS_RESULTS@1@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z @ 0x69BC3C4F (-_UpdateCalcedStats@CProgressDialogUI@@AAEJ_K@Z.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4 (-_UpdateProgressBar@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AAEJXZ @ 0x69BC4855 (-_UpdateTitleBar@CProgressDialogUI@@AAEJXZ.c)
 *     ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319 (-FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614AD (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ @ 0x69C614FA (-_EvaluateEvent@CUIDisplayStateMachine@@AAEXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 *     ?ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z @ 0x69C96881 (-ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall _aulldiv(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rtt
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  char v7; // cf
  unsigned int v8; // esi
  unsigned __int64 v9; // rax

  if ( HIDWORD(a2) )
  {
    v4 = HIDWORD(a2);
    v5 = a2;
    v6 = a1;
    do
    {
      v7 = v4 & 1;
      v4 >>= 1;
      v5 = (v5 >> 1) | (v7 << 31);
      v6 >>= 1;
    }
    while ( v4 );
    v8 = v6 / v5;
    v9 = v8 * (unsigned __int64)(unsigned int)a2;
    if ( __CFADD__(HIDWORD(a2) * v8, HIDWORD(v9)) || (HIDWORD(v9) = (a2 * (unsigned __int64)v8) >> 32, v9 > a1) )
      --v8;
    return v8;
  }
  else
  {
    LODWORD(v3) = a1;
    HIDWORD(v3) = HIDWORD(a1) % (unsigned int)a2;
    return v3 / (unsigned int)a2;
  }
}
