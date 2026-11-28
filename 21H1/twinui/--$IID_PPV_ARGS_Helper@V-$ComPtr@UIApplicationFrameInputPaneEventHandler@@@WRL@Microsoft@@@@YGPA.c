/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationFrameInputPaneEventHandler@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIApplicationFrameInputPaneEventHandler@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102A98E1
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationFrameInputPaneEventHandler>>(int *a1)
{
  int v1; // eax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return a1;
}
