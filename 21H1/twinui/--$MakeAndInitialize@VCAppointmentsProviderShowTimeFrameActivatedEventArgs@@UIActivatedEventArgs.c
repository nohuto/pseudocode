/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AAUDateTime@Foundation@5@AAUTimeSpan@75@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AAUDateTime@Foundation@6@AAUTimeSpan@86@@Z @ 0x101BEE5D
 * Callers:
 *     ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7 (--R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@123@ABU_GUID@@PAPAX@Z @ 0x101BE415 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_101BE415.c)
 *     ??0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QAE@XZ @ 0x101C0367 (--0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4B40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C4B40.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
        _DWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v5; // eax
  int v6; // edi
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v7; // eax
  int v8; // edx
  int v9; // esi
  int v10; // ecx
  char *v11; // esi

  *a1 = 0;
  v5 = (CAppointmentsProviderShowTimeFrameActivatedEventArgs *)operator new(0x80u);
  if ( !v5 )
    return -2147024882;
  v7 = CAppointmentsProviderShowTimeFrameActivatedEventArgs::CAppointmentsProviderShowTimeFrameActivatedEventArgs(v5);
  v8 = *a3;
  v9 = a3[1];
  *((_DWORD *)v7 + 28) = *a2;
  v10 = a2[1];
  *((_DWORD *)v7 + 31) = v9;
  v11 = (char *)v7 + 8;
  *((_DWORD *)v7 + 29) = v10;
  *((_DWORD *)v7 + 30) = v8;
  v6 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>>(
         (int)v7 + 8,
         (int)&_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>::Release(v11);
  return v6;
}
