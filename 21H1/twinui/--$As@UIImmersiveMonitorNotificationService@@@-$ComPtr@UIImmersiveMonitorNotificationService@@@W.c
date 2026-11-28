/*
 * XREFs of ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x10117497
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z @ 0x10116CB2 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorNotificationService>(
        _DWORD ***this,
        int *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, int *); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, int *); // ebx

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this;
  v3 = (int (__thiscall *)(_DWORD, _DWORD, GUID *, int *))***this;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return v3(v3, v2, &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, a2);
}
