/*
 * XREFs of ?_StopTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x10243713
 * Callers:
 *     ??1CDevicesFlowExperienceManager@@EAE@XZ @ 0x10242CC4 (--1CDevicesFlowExperienceManager@@EAE@XZ.c)
 *     ?OnViewDestroyed@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243030 (-OnViewDestroyed@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102430E0 (-OnViewShown@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDevicesFlowExperienceManager::_StopTimer(PTP_TIMER *this)
{
  if ( this[13] )
    SetThreadpoolTimer(this[13], 0, 0, 0);
}
