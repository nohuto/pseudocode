/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x101BEDED
 * Callers:
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x101BE3A4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_101BE3A4.c)
 *     ??0CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@QAE@XZ @ 0x101C02EC (--0CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C4B40.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderReplaceAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation *>(
        _DWORD *a1,
        struct IUnknown **a2)
{
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v4; // eax
  HRESULT v5; // esi
  enum AgileReferenceOptions v6; // ecx
  int v7; // edi
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v9; // [esp+8h] [ebp-4h]

  *a1 = 0;
  v4 = (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)operator new(0x78u);
  if ( !v4 )
    return -2147024882;
  v9 = CAppointmentsProviderReplaceAppointmentActivatedEventArgs::CAppointmentsProviderReplaceAppointmentActivatedEventArgs(v4);
  v5 = AgileGitPtr::Initialize(
         (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)((char *)v9 + 112),
         v6,
         &_GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
         *a2);
  v7 = (int)v9 + 8;
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>>(
           v7,
           (int)&_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::Release(v7);
  return v5;
}
