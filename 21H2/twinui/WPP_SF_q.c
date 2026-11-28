/*
 * XREFs of WPP_SF_q @ 0x1803852EC
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180382444 (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180382600 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180385E90 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180386190 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___::DoInvoke @ 0x180393100 (DirectUI--SimpleTimer--InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___::DoInvoke @ 0x180393160 (DirectUI--SimpleTimer--InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___::DoInvoke @ 0x1803931C0 (DirectUI--SimpleTimer--InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5a6c8461e11ba7e088e5eecd5b14e32f___1_::Invoke @ 0x180393930 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_180393930.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393DA0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803947CC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180394A88 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803EE598 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
