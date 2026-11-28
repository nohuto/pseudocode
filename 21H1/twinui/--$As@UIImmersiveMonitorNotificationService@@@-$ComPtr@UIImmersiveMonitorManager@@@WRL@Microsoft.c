/*
 * XREFs of ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x100F058B
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x100EFA40 (-SubscribeToServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z @ 0x103B5920 (-UnsubscribeFromServices@TabletModeController@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           a2);
}
