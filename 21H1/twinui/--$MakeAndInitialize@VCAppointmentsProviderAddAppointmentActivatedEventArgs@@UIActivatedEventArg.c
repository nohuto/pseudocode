/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x101BED0D
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderAddAppointmentActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x101BE2C2 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventA.c)
 *     ??0CAppointmentsProviderAddAppointmentActivatedEventArgs@@QAE@XZ @ 0x101C01F6 (--0CAppointmentsProviderAddAppointmentActivatedEventArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C4B40.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderAddAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *>(
        _DWORD *a1,
        struct IUnknown **a2)
{
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v4; // eax
  HRESULT v5; // esi
  enum AgileReferenceOptions v6; // ecx
  int v7; // edi
  CAppointmentsProviderAddAppointmentActivatedEventArgs *v9; // [esp+8h] [ebp-4h]

  *a1 = 0;
  v4 = (CAppointmentsProviderAddAppointmentActivatedEventArgs *)operator new(0x78u);
  if ( !v4 )
    return -2147024882;
  v9 = CAppointmentsProviderAddAppointmentActivatedEventArgs::CAppointmentsProviderAddAppointmentActivatedEventArgs(v4);
  v5 = AgileGitPtr::Initialize(
         (CAppointmentsProviderAddAppointmentActivatedEventArgs *)((char *)v9 + 112),
         v6,
         &_GUID_ec4a9af3_620d_4c69_add7_9794e918081f,
         *a2);
  v7 = (int)v9 + 8;
  if ( v5 >= 0 )
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs>>(
           v7,
           (int)&_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::Release(v7);
  return v5;
}
