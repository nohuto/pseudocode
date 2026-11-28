/*
 * XREFs of ?GetTaskIndex@CControlPanelTasks@@QAEHABU_GUID@@@Z @ 0x698A8397
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AAEJPAV?$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMATCH@@PAPAVCControlPanelTaskEnum@@@Z @ 0x698A8149 (-_CreateEnum@CControlPanelTasks@@AAEJPAV-$CDSA@UTASKWITHOVERRIDE@@@@PAUICondition@@PBGPAW4TASKMA.c)
 *     ?_AddRankedTasksToResultList@CAppletAndTaskEnum@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@W4TASKMATCH@@@Z @ 0x69B83E6B (-_AddRankedTasksToResultList@CAppletAndTaskEnum@@AAEXPAV-$CDSA@USEARCHRESULTAPPLET@CAppletAndTas.c)
 * Callees:
 *     ?Search@?$CDSA_Base@UCONTROLPANELTASK@@@@QBEHPBUCONTROLPANELTASK@@HP6GH00J@ZJI@Z @ 0x698A83CC (-Search@-$CDSA_Base@UCONTROLPANELTASK@@@@QBEHPBUCONTROLPANELTASK@@HP6GH00J@ZJI@Z.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 */

int __thiscall CControlPanelTasks::GetTaskIndex(CControlPanelTasks *this, struct _GUID *Buf2)
{
  int v2; // esi
  int v3; // ecx
  int v5; // [esp-14h] [ebp-20h]
  int v6; // [esp-10h] [ebp-1Ch]
  int v7; // [esp-Ch] [ebp-18h]

  v2 = -1;
  if ( CControlPanelTasks::EnsureLoaded(this, 0, 0, 0x60u) >= 0 )
    return CDSA_Base<CONTROLPANELTASK>::Search(v5, v6, v7, Buf2, v3);
  return v2;
}
