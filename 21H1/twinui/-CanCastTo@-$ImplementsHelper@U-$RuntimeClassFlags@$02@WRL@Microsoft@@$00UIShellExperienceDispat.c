/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@Foundation@8@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C45F4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C22BE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -1316730910
    || a2[1] != *(_DWORD *)&_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data2
    || a2[2] != *(_DWORD *)_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data4
    || a2[3] != *(_DWORD *)&_GUID_b18447e2_209d_43d3_add5_a3434f4d558b.Data4[4] )
  {
    this += 4;
    if ( *a2 != -341661611
      || a2[1] != *(_DWORD *)&_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data2
      || a2[2] != *(_DWORD *)_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4
      || a2[3] != *(_DWORD *)&_GUID_eba2a855_d888_444c_9550_aeff9e8a45ad.Data4[4] )
    {
      this += 4;
      if ( *a2 != 819308585
        || a2[1] != *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2
        || a2[2] != *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4
        || a2[3] != *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4] )
      {
        if ( *a2 != 2065242631
          || a2[1] != *(_DWORD *)&_GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data2
          || a2[2] != *(_DWORD *)_GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data4
          || a2[3] != *(_DWORD *)&_GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50.Data4[4] )
        {
          return -2147467262;
        }
        this += 4;
      }
    }
  }
  *a3 = this;
  return 0;
}
