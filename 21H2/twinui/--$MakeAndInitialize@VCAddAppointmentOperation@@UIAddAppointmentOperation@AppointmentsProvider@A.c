/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015AD78
 * Callers:
 *     ??R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015E278 (--R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18002DCB4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180063430 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0CAddAppointmentOperation@@QEAA@XZ @ 0x18015D014 (--0CAddAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015DD94 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015F220 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18015F220.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180162F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAdd_ea_180162F60.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CAddAppointmentOperation **a1,
        __int64 *a2,
        const WCHAR **a3,
        _QWORD *a4)
{
  CAddAppointmentOperation *v8; // rax
  int CanCastTo; // ebx
  CAddAppointmentOperation *v10; // rdi
  const WCHAR *v11; // rbp
  __int64 v12; // rbx
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  const GUID *v15; // r9
  __int64 v16; // rdx

  *a1 = 0LL;
  v8 = (CAddAppointmentOperation *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
    return (unsigned int)-2147024882;
  v10 = CAddAppointmentOperation::CAddAppointmentOperation(v8);
  v11 = *a3;
  v12 = *a2;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((char *)v10 + 72, *a4);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)v10 + 8, v12);
  if ( v11 )
    CanCastTo = Windows::Internal::String::_InitializeHelper((HSTRING *)v10 + 11, v11);
  else
    CanCastTo = -2147467261;
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_ec4a9af3_620d_4c69_add7_9794e918081f, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v10;
      (*(void (__fastcall **)(CAddAppointmentOperation *))(*(_QWORD *)v10 + 8LL))(v10);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v14, v15) )
      {
        *a1 = v10;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (char *)v10 + 8,
                      v16,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_14;
      }
      (*(void (__fastcall **)(CAddAppointmentOperation *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_14:
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v10);
  return (unsigned int)CanCastTo;
}
