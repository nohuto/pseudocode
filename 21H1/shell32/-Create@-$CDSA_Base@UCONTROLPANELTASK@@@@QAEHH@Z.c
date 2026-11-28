/*
 * XREFs of ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QAEHH@Z @ 0x698A8709
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<CONTROLPANELTASK>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(68, cItemGrow);
  *this = v3;
  return v3 != 0;
}
