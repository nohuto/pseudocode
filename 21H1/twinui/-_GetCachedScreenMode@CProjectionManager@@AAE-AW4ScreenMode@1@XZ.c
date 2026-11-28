/*
 * XREFs of ?_GetCachedScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x10343F3A
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z @ 0x10342559 (-_DoProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 * Callees:
 *     <none>
 */

PVOID __thiscall CProjectionManager::_GetCachedScreenMode(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  PVOID Ptr; // edi

  v2 = this + 33;
  AcquireSRWLockShared(this + 33);
  Ptr = this[32].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return Ptr;
}
