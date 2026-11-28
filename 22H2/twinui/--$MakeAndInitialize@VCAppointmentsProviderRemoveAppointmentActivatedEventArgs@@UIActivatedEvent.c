/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x18015929C
 * Callers:
 *     ??R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x18015BF10 (--R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004AEF0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ @ 0x18015B31C (--0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@89Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D9B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_18015D9B0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180161420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_180161420.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
        _QWORD *a1,
        IUnknown **a2)
{
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v4; // rax
  HRESULT AgileReference; // ebx
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v6; // rax
  IUnknown *v7; // r8
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v8; // rdi
  IAgileReference *v9; // rax
  __int64 v10; // rcx
  IAgileReference *v11; // rdx
  const GUID *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)operator new(
                                                                     0xC0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CAppointmentsProviderRemoveAppointmentActivatedEventArgs::CAppointmentsProviderRemoveAppointmentActivatedEventArgs(v4);
    v7 = *a2;
    v8 = v6;
    v9 = 0LL;
    AgileReference = 0;
    ppAgileReference = 0LL;
    if ( v7 )
    {
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
                         v7,
                         &ppAgileReference);
      v9 = ppAgileReference;
    }
    v10 = *((_QWORD *)v8 + 23);
    v11 = 0LL;
    ppAgileReference = 0LL;
    *((_QWORD *)v8 + 23) = v9;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v11 = ppAgileReference;
    }
    if ( v11 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
    if ( AgileReference >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v13;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        AgileReference = 0;
      }
      else
      {
        AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderRemoveAppointmentActivatedEventArgs>::CanCastTo(
                           v13,
                           v14,
                           a1);
        if ( AgileReference >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release((char *)v8 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
