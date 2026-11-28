/*
 * XREFs of ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x100D771E (-_SendWindowNotifications@CInputHostLayout@@AAEJPAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     _lambda_609a5f112835b26ea40f8e11bf090af8_::operator() @ 0x1012DC45 (_lambda_609a5f112835b26ea40f8e11bf090af8_--operator().c)
 *     _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5 (_lambda_821b0273e47f8f40aa7fdae26fa18771_--operator().c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AAEXXZ @ 0x10149D98 (-_PrintingWorker@CDevicesFlow@@AAEXXZ.c)
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD (_lambda_96485290c47c68055bc866f3e6b22fd7_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0 (-OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?InternalResumeRT@CAppBarTask@@UAGJXZ @ 0x10235640 (-InternalResumeRT@CAppBarTask@@UAGJXZ.c)
 *     _lambda_98e0adce3de05bfbbb50d4a1f827976f_::operator() @ 0x10243F38 (_lambda_98e0adce3de05bfbbb50d4a1f827976f_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z @ 0x10244692 (-IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z.c)
 *     _lambda_09ab2fe8862362093f7a8ad6766aab6f_::operator() @ 0x102D966A (_lambda_09ab2fe8862362093f7a8ad6766aab6f_--operator().c)
 *     ??R_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10358E8B (--R_lambda_a49e8c6a3e9e6ab65fa2e777fc29daaa_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ??R_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10358ECF (--R_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     _lambda_52c29fa7a09ac082f19617b063a4a41e_::operator() @ 0x1035EFCA (_lambda_52c29fa7a09ac082f19617b063a4a41e_--operator().c)
 *     _lambda_6842379222bc61b6ae3c7f417c0015a9_::operator() @ 0x10377393 (_lambda_6842379222bc61b6ae3c7f417c0015a9_--operator().c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z @ 0x103CAE6B (-_SanitizeImageStream@CTransportControlsManager@@AAEJPAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x100D7C21 (-Arm@CBaseRPCTimeout@@QAEXK@Z.c)
 */

DWORD *__thiscall CRPCTimeout::CRPCTimeout(DWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[3] = 0;
  *Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  Parameter[2] = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, DueTime);
  return Parameter;
}
