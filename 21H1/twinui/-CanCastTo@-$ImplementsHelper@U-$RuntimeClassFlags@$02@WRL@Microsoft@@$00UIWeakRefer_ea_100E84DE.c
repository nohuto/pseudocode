/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100E84DE
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7F70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersive.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIDependentExperienceHandler@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102CBFFC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspecta_ea_102CBFFC.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx
  _DWORD *v10; // ecx
  _DWORD *v11; // ecx
  _DWORD *v12; // ecx
  _DWORD *v13; // ecx
  _DWORD *v14; // ecx
  _DWORD *v15; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_00000038_0000_0000_c000_000000000046) )
  {
    this += 4;
    if ( !InlineIsEqualGUID(v5, &_GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219) )
    {
      this += 4;
      if ( !InlineIsEqualGUID(v6, &_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
      {
        this += 4;
        if ( !InlineIsEqualGUID(v7, &_GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79) )
        {
          this += 4;
          if ( !InlineIsEqualGUID(v8, &_GUID_6a5e657d_223a_4875_838b_c311ed73523b) )
          {
            this += 4;
            if ( !InlineIsEqualGUID(v9, &_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2) )
            {
              this += 4;
              if ( !InlineIsEqualGUID(v10, &_GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa) )
              {
                this += 4;
                if ( !InlineIsEqualGUID(v11, &_GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683) )
                {
                  this += 4;
                  if ( !InlineIsEqualGUID(v12, &_GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51) )
                  {
                    this += 4;
                    if ( !InlineIsEqualGUID(v13, &_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
                    {
                      this += 4;
                      if ( !InlineIsEqualGUID(v14, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
                        && !InlineIsEqualGUID(v15, &_GUID_00000003_0000_0000_c000_000000000046) )
                      {
                        return -2147467262;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *a3 = this;
  return 0;
}
