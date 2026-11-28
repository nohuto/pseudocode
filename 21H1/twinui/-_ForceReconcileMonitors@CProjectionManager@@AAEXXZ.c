/*
 * XREFs of ?_ForceReconcileMonitors@CProjectionManager@@AAEXXZ @ 0x10343ED6
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD (-_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ.c)
 */

void __thiscall CProjectionManager::_ForceReconcileMonitors(CProjectionManager *this)
{
  int v2; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 36))(
         ***((_DWORD ***)this + 36),
         *((_DWORD *)this + 36),
         &_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
         &v2) >= 0
    && (*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         35,
         0) >= 0 )
  {
    CProjectionManager::_OnMonitorLayoutChange(this);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
}
