/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100E85D2
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8320 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E8320.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102E0801 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_102E0801.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  char *v4; // edx
  char *v5; // esi
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx

  v4 = this;
  if ( *a2 == 2091019955
    && a2[1] == *(_DWORD *)&_GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data2
    && a2[2] == *(_DWORD *)_GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4
    && a2[3] == *(_DWORD *)&_GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8.Data4[4]
    || (v4 = this + 4, *a2 == -363000348)
    && a2[1] == *(_DWORD *)&_GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data2
    && a2[2] == *(_DWORD *)_GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4
    && a2[3] == *(_DWORD *)&_GUID_ea5d0de4_770d_4da0_a9f8_d7f9a140ff79.Data4[4] )
  {
    *a3 = v4;
    return 0;
  }
  v5 = this + 8;
  if ( InlineIsEqualGUID(a2, &_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
    || (v5 += 4, InlineIsEqualGUID(v6, &_GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2))
    || (v5 += 4, InlineIsEqualGUID(v7, &_GUID_6a5e657d_223a_4875_838b_c311ed73523b))
    || (v5 += 4, InlineIsEqualGUID(v8, &_GUID_b755e6e0_b048_49cc_8911_11a041216f5f)) )
  {
    *a3 = v5;
    return 0;
  }
  if ( InlineIsEqualGUID(v9, &_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
  {
    *a3 = v5 + 4;
    return 0;
  }
  return -2147467262;
}
