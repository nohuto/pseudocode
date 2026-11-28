/*
 * XREFs of ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x10118BCD
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z @ 0x101189B8 (-_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z.c)
 *     ?CancelMouseDrag@CEdgeUiInput@@UAGJXZ @ 0x10235D70 (-CancelMouseDrag@CEdgeUiInput@@UAGJXZ.c)
 *     ?CancelTouchSwipe@CEdgeUiInput@@UAGJXZ @ 0x10235DE0 (-CancelTouchSwipe@CEdgeUiInput@@UAGJXZ.c)
 *     ?DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z @ 0x10235E50 (-DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?HintVisualDestroyed@CEdgeUiInput@@UAGJPAUIEdgeUiHint@@@Z @ 0x10236030 (-HintVisualDestroyed@CEdgeUiInput@@UAGJPAUIEdgeUiHint@@@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 *     ?_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AAEHI@Z @ 0x1023668F (-_IsPointerForEdgeInputRegisteredDevice@CEdgeUiInput@@AAEHI@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z @ 0x102368CB (-_OnMouseDown@CEdgeUiInput@@AAEXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x1023699D (-_OnMouseHover@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AAEXXZ @ 0x10236A76 (-_OnMouseLeave@CEdgeUiInput@@AAEXXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z @ 0x10236B1B (-_OnMouseMove@CEdgeUiInput@@AAEXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z @ 0x10236D0B (-_OnMouseUp@CEdgeUiInput@@AAEXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z @ 0x10236DE5 (-_OnPointerDown@CEdgeUiInput@@AAEXIUtagPOINT@@_N@Z.c)
 *     ?_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x10236F9A (-_OnPointerUp@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z @ 0x1023709D (-_OnPointerUpdate@CEdgeUiInput@@AAEXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C39B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C39B0.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>@<eax>(
        int *a1@<ecx>,
        const struct _GUID *a2@<ebx>,
        int *a3)
{
  _DWORD **v4; // ecx
  int (__userpurge *v5)@<eax>(const struct _GUID *@<ebx>, int, int, int *); // esi
  int v7; // [esp-Ch] [ebp-14h]

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a3);
  v4 = (_DWORD **)*a1;
  v7 = *a1;
  v5 = **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, int, int, int *))*a1;
  if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
             a2,
             v7,
             (int)&_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             a3);
  else
    return ((int (__thiscall *)(_DWORD, int, GUID *, int *))v5)(
             **v4,
             v7,
             &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             a3);
}
