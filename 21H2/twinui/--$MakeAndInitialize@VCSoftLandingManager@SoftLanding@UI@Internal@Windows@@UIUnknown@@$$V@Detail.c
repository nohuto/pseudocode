/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800775E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180077570 (-CreateInstance@-$SimpleClassFactory@VCSoftLandingManager@SoftLanding@UI@Internal@Windows@@$0A@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18007768C (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ??0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x180077C9C (--0CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803AB8AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_1803AB8AC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingManager,IUnknown,>(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager **a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v2; // rax
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v3; // rdi
  int CanCastTo; // ebx
  const GUID *v5; // rcx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingManager *v9; // r8
  __int64 v10; // r9

  *a1 = 0LL;
  v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)operator new(
                                                                    0x200uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v3 = (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)Windows::Internal::UI::SoftLanding::CSoftLandingManager::CSoftLandingManager(v2);
  CanCastTo = Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CSoftLandingManager *))(*(_QWORD *)v3 + 8LL))(v3);
      CanCastTo = 0;
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v7, &GUID_f667b6f7_7bb8_4c98_a7de_574cee3e98a1) )
    {
      *a1 = v3;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification>::CanCastTo(
                      (char *)v9 + 8,
                      v10,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_5;
        goto LABEL_16;
      }
      *a1 = v9;
    }
    CanCastTo = 0;
LABEL_16:
    (*(void (__fastcall **)(Windows::Internal::UI::SoftLanding::CSoftLandingManager *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_5:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release(v3);
  return (unsigned int)CanCastTo;
}
