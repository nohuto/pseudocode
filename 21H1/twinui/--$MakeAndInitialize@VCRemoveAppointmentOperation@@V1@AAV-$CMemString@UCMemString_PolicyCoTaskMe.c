/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEFAB
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@@012@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF020 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_Po_ea_101BF020.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CRemoveAppointmentOperation@@QAE@XZ @ 0x101C04AD (--0CRemoveAppointmentOperation@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemo_ea_101C4900.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C505B (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        volatile signed __int32 **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5)
{
  CRemoveAppointmentOperation *v7; // eax
  int v8; // edi
  volatile signed __int32 *v9; // esi

  *a1 = 0;
  v7 = (CRemoveAppointmentOperation *)operator new(0x30u);
  if ( !v7 )
    return -2147024882;
  v9 = (volatile signed __int32 *)CRemoveAppointmentOperation::CRemoveAppointmentOperation(v7);
  v8 = CRemoveAppointmentOperation::RuntimeClassInitialize(v9, *a2, *a4, *a5, *a3, a3[1]);
  if ( v8 >= 0 )
  {
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef(v9);
    *a1 = v9;
    v8 = 0;
  }
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v9);
  return v8;
}
