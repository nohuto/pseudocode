/*
 * XREFs of ?_StartTimer@CDevicesFlowExperienceManager@@AAEXXZ @ 0x102436E5
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10243090 (-OnViewHidden@CDevicesFlowExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDevicesFlowExperienceManager::_StartTimer(CDevicesFlowExperienceManager *this)
{
  _TP_TIMER *v1; // [esp-10h] [ebp-18h]
  _FILETIME pftDueTime; // [esp+0h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 13) )
  {
    pftDueTime.dwHighDateTime = -1;
    v1 = (_TP_TIMER *)*((_DWORD *)this + 13);
    pftDueTime.dwLowDateTime = -600000000;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0x1388u);
  }
}
