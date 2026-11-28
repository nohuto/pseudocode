/*
 * XREFs of ??1CRPCTimeout@@QAE@XZ @ 0x101B0B2F
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     _lambda_609a5f112835b26ea40f8e11bf090af8_::operator() @ 0x1012DC45 (_lambda_609a5f112835b26ea40f8e11bf090af8_--operator().c)
 *     _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5 (_lambda_821b0273e47f8f40aa7fdae26fa18771_--operator().c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0 (-OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     _lambda_98e0adce3de05bfbbb50d4a1f827976f_::operator() @ 0x10243F38 (_lambda_98e0adce3de05bfbbb50d4a1f827976f_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z @ 0x10244692 (-IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z.c)
 *     _lambda_09ab2fe8862362093f7a8ad6766aab6f_::operator() @ 0x102D966A (_lambda_09ab2fe8862362093f7a8ad6766aab6f_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
