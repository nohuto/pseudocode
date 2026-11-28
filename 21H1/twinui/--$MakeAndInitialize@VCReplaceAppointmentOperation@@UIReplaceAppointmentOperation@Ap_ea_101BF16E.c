/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAUIAppointment@456@AAV7@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAUIAppointment@567@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF16E
 * Callers:
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101BDF75 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointm.c)
 *     ??0CReplaceAppointmentOperation@@QAE@XZ @ 0x101C04DD (--0CReplaceAppointmentOperation@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRepl_ea_101C4960.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C514D (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@Applic.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        struct Windows::ApplicationModel::Appointments::IAppointment **a3,
        const unsigned __int16 **a4,
        struct CAppointmentHostedWindowActivationInfo **a5)
{
  CReplaceAppointmentOperation *v7; // eax
  int v8; // esi
  CReplaceAppointmentOperation *v9; // edi

  *a1 = 0;
  v7 = (CReplaceAppointmentOperation *)operator new(0x38u);
  if ( !v7 )
    return -2147024882;
  v9 = CReplaceAppointmentOperation::CReplaceAppointmentOperation(v7);
  v8 = CReplaceAppointmentOperation::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>>(
           (int)v9,
           (int)&_GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v9);
  return v8;
}
