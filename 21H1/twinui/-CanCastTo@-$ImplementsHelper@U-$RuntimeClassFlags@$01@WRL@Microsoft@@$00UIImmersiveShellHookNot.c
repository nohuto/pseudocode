/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3B70
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C39B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C39B0.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10232D21 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_10232D21.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::CanCastTo@<eax>(
        int a1@<ecx>,
        const struct _GUID *a2@<edi>,
        int a3,
        _DWORD *a4,
        int a5)
{
  int v6; // esi
  int v7; // esi
  int v8; // esi
  const struct _GUID *v10; // [esp-4h] [ebp-Ch]
  const struct _GUID *v11; // [esp-4h] [ebp-Ch]
  const struct _GUID *v12; // [esp-4h] [ebp-Ch]
  const struct _GUID *v13; // [esp-4h] [ebp-Ch]
  const struct _GUID *v14; // [esp-4h] [ebp-Ch]
  const struct _GUID *v15; // [esp-4h] [ebp-Ch]
  const struct _GUID *v16; // [esp-4h] [ebp-Ch]
  const struct _GUID *v17; // [esp-4h] [ebp-Ch]
  const struct _GUID *v18; // [esp-4h] [ebp-Ch]
  const struct _GUID *v19; // [esp+0h] [ebp-8h]
  const struct _GUID *v20; // [esp+0h] [ebp-8h]
  const struct _GUID *v21; // [esp+0h] [ebp-8h]
  const struct _GUID *v22; // [esp+0h] [ebp-8h]
  const struct _GUID *v23; // [esp+0h] [ebp-8h]
  const struct _GUID *v24; // [esp+0h] [ebp-8h]
  const struct _GUID *v25; // [esp+0h] [ebp-8h]
  const struct _GUID *v26; // [esp+0h] [ebp-8h]
  const struct _GUID *v27; // [esp+0h] [ebp-8h]
  const struct _GUID *v28; // [esp+0h] [ebp-8h]
  const struct _GUID *v29; // [esp+0h] [ebp-8h]
  const struct _GUID *v30; // [esp+4h] [ebp-4h]

  if ( InlineIsEqualGUID(v19, v30) )
  {
    *a4 = a1;
    return 0;
  }
  if ( InlineIsEqualGUID(a2, v20) || InlineIsEqualGUID(v10, v21) )
  {
    *a4 = a1 + 4;
    return 0;
  }
  v6 = a1 + 8;
  if ( InlineIsEqualGUID(v11, v22)
    || (v6 += 4, InlineIsEqualGUID(v12, v23))
    || (v6 += 4, InlineIsEqualGUID(v13, v24))
    || (v6 += 4, InlineIsEqualGUID(v14, v25))
    || (v6 += 4, InlineIsEqualGUID(v15, v26)) )
  {
    *a4 = v6;
    return 0;
  }
  v7 = v6 + 4;
  if ( InlineIsEqualGUID(v16, v27) )
  {
    *a4 = v7;
    return 0;
  }
  else
  {
    v8 = v7 + 4;
    if ( InlineIsEqualGUID(v17, v28) )
    {
      *a4 = v8;
      return 0;
    }
    else if ( InlineIsEqualGUID(v18, v29) )
    {
      *a4 = v8 + 4;
      return 0;
    }
    else
    {
      return -2147467262;
    }
  }
}
