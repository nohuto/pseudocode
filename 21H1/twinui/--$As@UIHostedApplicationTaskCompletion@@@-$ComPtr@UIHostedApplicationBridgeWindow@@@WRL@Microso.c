/*
 * XREFs of ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030633D
 * Callers:
 *     ?RemoveTaskCompletionCategory@CAppInstanceView@@UAGJXZ @ 0x1030EBC0 (-RemoveTaskCompletionCategory@CAppInstanceView@@UAGJXZ.c)
 *     ?RestoreTaskCompletionCategory@CAppInstanceView@@UAGJXZ @ 0x1030EDA0 (-RestoreTaskCompletionCategory@CAppInstanceView@@UAGJXZ.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAUIDXGIDevice1@@PAPAUIHostedApplicationFrameWindow@@@Z @ 0x10314D70 (-Initialize@ComponentUIHostedActivationManager@@UAGJPAUIDCompositionDesktopDevice@@PAUHWND__@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
           a2);
}
