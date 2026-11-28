/*
 * XREFs of ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801CDEA0
 * Callers:
 *     ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801CE860 (-ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004AEF0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EDC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D330 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_18015D330.c)
 *     ??0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ @ 0x1801CE06C (--0DesktopContactCardExperienceDelayedDataLoader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
        DesktopContactCardExperienceDelayedDataLoader **a1,
        _OWORD *a2)
{
  DesktopContactCardExperienceDelayedDataLoader *v4; // rax
  int CanCastTo; // ebx
  DesktopContactCardExperienceDelayedDataLoader *v6; // rdi
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // r9
  const GUID *v10; // rdx

  *a1 = 0LL;
  v4 = (DesktopContactCardExperienceDelayedDataLoader *)operator new(
                                                          0x50uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = DesktopContactCardExperienceDelayedDataLoader::DesktopContactCardExperienceDelayedDataLoader(v4);
    *((_OWORD *)v6 + 4) = *a2;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_009d8be9_09f1_472b_a1fc_da1f65dba0b4, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v6;
      (*(void (__fastcall **)(DesktopContactCardExperienceDelayedDataLoader *))(*(_QWORD *)v6 + 8LL))(v6);
      CanCastTo = 0;
      goto LABEL_10;
    }
    if ( InlineIsEqualGUID(v8, v9) )
    {
      *a1 = v6;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v6 + 8,
                    v10);
      if ( CanCastTo < 0 )
      {
LABEL_10:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release((__int64)v6);
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(DesktopContactCardExperienceDelayedDataLoader *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_10;
  }
  return (unsigned int)-2147024882;
}
