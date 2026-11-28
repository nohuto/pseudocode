/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4876
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C29A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,IGameFocusNotificationService,Microsoft::WRL::FtmBase>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  char *v4; // edx
  char *v5; // esi

  v4 = this;
  if ( *a2 == 1260763374
    && a2[1] == *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
    && a2[2] == *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
    && a2[3] == *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4]
    || (v4 = this + 4, *a2 == 2081480495)
    && a2[1] == *(_DWORD *)&_GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data2
    && a2[2] == *(_DWORD *)_GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data4
    && a2[3] == *(_DWORD *)&_GUID_7c10df2f_26f2_4106_b66b_70087638ff51.Data4[4]
    || (v4 = this + 8, *a2 == -1211751484)
    && a2[1] == *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2
    && a2[2] == *(_DWORD *)_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4
    && a2[3] == *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4] )
  {
    *a3 = v4;
    return 0;
  }
  else
  {
    v5 = this + 12;
    if ( *a2 == 1571951244
      && a2[1] == *(_DWORD *)&_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data2
      && a2[2] == *(_DWORD *)_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data4
      && a2[3] == *(_DWORD *)&_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa.Data4[4]
      || (v5 = this + 16, *a2 == -1796592748)
      && a2[1] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && a2[2] == *(_DWORD *)_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
      && a2[3] == *(_DWORD *)&_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
      || InlineIsEqualGUID(a2, &_GUID_00000003_0000_0000_c000_000000000046) )
    {
      *a3 = v5;
      return 0;
    }
    else
    {
      return -2147467262;
    }
  }
}
