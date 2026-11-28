/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UAGJK@Z @ 0x1009E2B0 (-UnregisterContract@ShellTargetingTracker@@UAGJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420 (-RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BE770 (-OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ @ 0x100C4F55 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

void __thiscall ShellTargetingTracker::UpdateTarget(int this, int a2, int **a3)
{
  if ( a2 != *(_DWORD *)(this + 160) || !SHIsSameObject(*(int ***)(this + 156), a3) )
  {
    *(_DWORD *)(this + 160) = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(a3);
    ShellTargetingTracker::QueueTargetChangeNotifications((RTL_SRWLOCK *)this);
  }
}
