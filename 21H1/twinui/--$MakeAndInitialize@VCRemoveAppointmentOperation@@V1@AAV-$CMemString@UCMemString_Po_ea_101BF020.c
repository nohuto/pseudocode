/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@@012@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF020
 * Callers:
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEFAB (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_PolicyCoTaskMe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemo_ea_101C4900.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _DWORD *a1,
        _DWORD *a2,
        volatile signed __int32 **a3,
        _DWORD *a4,
        _DWORD *a5)
{
  volatile signed __int32 *v7; // eax

  v7 = *a3;
  if ( *a3 )
  {
    *a3 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v7);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
           a3,
           a1,
           a2,
           a4,
           a5);
}
