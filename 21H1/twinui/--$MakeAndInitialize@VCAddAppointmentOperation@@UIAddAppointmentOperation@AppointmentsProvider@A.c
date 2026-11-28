/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PAUIAppointment@456@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QAPAUIAppointment@567@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEBF5
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101BDE93 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentO.c)
 *     ??0CAddAppointmentOperation@@QAE@XZ @ 0x101C0188 (--0CAddAppointmentOperation@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C48A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddA_ea_101C48A0.c)
 *     ?RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationModel@Windows@@PBGPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C4FD4 (-RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationMo.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _DWORD *a1,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2,
        const unsigned __int16 **a3,
        struct CAppointmentHostedWindowActivationInfo **a4)
{
  CAddAppointmentOperation *v6; // eax
  int v7; // esi
  CAddAppointmentOperation *v8; // edi

  *a1 = 0;
  v6 = (CAddAppointmentOperation *)operator new(0x30u);
  if ( !v6 )
    return -2147024882;
  v8 = CAddAppointmentOperation::CAddAppointmentOperation(v6);
  v7 = CAddAppointmentOperation::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>>(
           (int)v8,
           (int)&_GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
           a1);
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v8);
  return v7;
}
