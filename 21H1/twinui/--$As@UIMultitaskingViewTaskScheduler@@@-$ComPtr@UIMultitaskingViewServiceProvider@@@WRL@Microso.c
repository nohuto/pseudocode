/*
 * XREFs of ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x102A6F60
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z @ 0x102A8657 (-_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z.c)
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10387D00 (-AppLayoutChanged@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388CD6 (-_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2,
           a2);
}
