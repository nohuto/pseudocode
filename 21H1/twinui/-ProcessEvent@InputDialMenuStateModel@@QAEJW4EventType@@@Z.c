/*
 * XREFs of ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@@Z @ 0x100AEDBC
 * Callers:
 *     ?InputHostShowing@CInputDialExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10140340 (-InputHostShowing@CInputDialExperienceManager@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11.c)
 *     ?OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1028F5D0 (-OnEventQueued@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAU.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 */

int __thiscall InputDialMenuStateModel::ProcessEvent(void *this, int a2)
{
  return InputDialMenuStateModel::ProcessEvent(this, a2, 0);
}
