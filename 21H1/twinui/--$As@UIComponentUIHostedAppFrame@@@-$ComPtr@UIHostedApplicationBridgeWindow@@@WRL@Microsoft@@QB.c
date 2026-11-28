/*
 * XREFs of ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030630D
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUtagRECT@@PAPAUHWND__@@@Z @ 0x10309EB0 (-CreateViewWindow@CAppInstanceView@@UAGJPAUIShellView@@PBUFOLDERSETTINGS@@PAUIShellBrowser@@PAUt.c)
 *     ?InvokeBackNavigation@CAppInstanceView@@UAGJPAUIUnknown@@@Z @ 0x1030D3F0 (-InvokeBackNavigation@CAppInstanceView@@UAGJPAUIUnknown@@@Z.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30 (-ResizeOwnedWindows@CAppInstanceView@@UAGJXZ.c)
 *     ?SendFocusToApp@CAppInstanceView@@QAEJXZ @ 0x1030F382 (-SendFocusToApp@CAppInstanceView@@QAEJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031416B (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AAEJXZ.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAUIDXGIDevice1@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x10314D70 (-Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_09889a65_2f52_482e_b22d_634de1a8cd5a,
           a2);
}
