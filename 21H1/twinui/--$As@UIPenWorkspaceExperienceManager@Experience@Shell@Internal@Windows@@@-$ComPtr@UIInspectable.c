/*
 * XREFs of ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1027AAD5
 * Callers:
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1027C0FF (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Inter.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ @ 0x10353817 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_6a9391e9_c8c9_4a1b_b31f_1f6f529ca573,
           a2);
}
