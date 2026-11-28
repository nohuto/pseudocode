/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x180159544
 * Callers:
 *     ??R_lambda_b3150c1118875fb42faa06308da66c49_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z @ 0x18015C258 (--R_lambda_b3150c1118875fb42faa06308da66c49_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004AEF0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QEAA@XZ @ 0x18015B4AC (--0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@89Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015DA80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_18015DA80.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180161420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_180161420.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
        char **a1,
        _QWORD *a2,
        __int64 *a3)
{
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v6; // rax
  int CanCastTo; // ebx
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v8; // rax
  __int64 v9; // rcx
  char *v10; // rdi
  const GUID *v11; // rcx
  __int64 v12; // rcx

  *a1 = 0LL;
  v6 = (CAppointmentsProviderShowTimeFrameActivatedEventArgs *)operator new(
                                                                 0xC8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CAppointmentsProviderShowTimeFrameActivatedEventArgs::CAppointmentsProviderShowTimeFrameActivatedEventArgs(v6);
    v9 = *a3;
    *((_QWORD *)v8 + 23) = *a2;
    v10 = (char *)v8 + 16;
    *((_QWORD *)v8 + 24) = v9;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v10;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::CanCastTo(
                    v10,
                    v12,
                    a1);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
