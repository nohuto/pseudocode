/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF055
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@@012@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF0C2 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_Po_ea_101BF0C2.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC815 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLink.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CRemoveAppointmentOperation@@QAE@XZ @ 0x101C04AD (--0CRemoveAppointmentOperation@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemo_ea_101C4900.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBG0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C500F (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBG0PAVCAppointmentHostedWindowActivati.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CRemoveAppointmentOperation **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct CAppointmentHostedWindowActivationInfo **a4)
{
  CRemoveAppointmentOperation *v6; // eax
  int v7; // edi
  CRemoveAppointmentOperation *v8; // esi

  *a1 = 0;
  v6 = (CRemoveAppointmentOperation *)operator new(0x30u);
  if ( !v6 )
    return -2147024882;
  v8 = CRemoveAppointmentOperation::CRemoveAppointmentOperation(v6);
  v7 = CRemoveAppointmentOperation::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::InternalAddRef((volatile signed __int32 *)v8);
    *a1 = v8;
    v7 = 0;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v8);
  return v7;
}
