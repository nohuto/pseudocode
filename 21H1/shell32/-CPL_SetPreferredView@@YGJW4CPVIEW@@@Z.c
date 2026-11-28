/*
 * XREFs of ?CPL_SetPreferredView@@YGJW4CPVIEW@@@Z @ 0x69AF0622
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z @ 0x69A2B228 (-SHTraceSQMCount@@YGXPBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?ControlPanelViewModeSQM@@YGXK@Z @ 0x69AF09F3 (-ControlPanelViewModeSQM@@YGXK@Z.c)
 */

int __usercall CPL_SetPreferredView@<eax>(int a1@<ecx>, unsigned int a2@<ebx>)
{
  int BOOLWithREGSAM; // esi
  const unsigned __int16 *v5; // [esp-4h] [ebp-10h]
  int *v6; // [esp+0h] [ebp-Ch]
  unsigned __int16 v7[2]; // [esp+8h] [ebp-4h] BYREF

  BOOLWithREGSAM = 0;
  if ( GetSystemMetrics(67) <= 0 && SHWindowsPolicy(POLID_ForceClassicControlPanel) == -1 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                       HKEY_CURRENT_USER,
                       (const WCHAR *)&stru_6983EE60,
                       0,
                       v7,
                       a2,
                       v6);
    if ( BOOLWithREGSAM < 0 || (*(_DWORD *)v7 == 0) != a1 )
    {
      BOOLWithREGSAM = SHRegSetBOOL(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                         HKEY_CURRENT_USER,
                         (const WCHAR *)&stru_6983EE60,
                         (const unsigned __int16 *)(a1 == 0),
                         v5,
                         (int)v6);
      SHTraceSQMCount(537, (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_SQM_ViewChange, a1);
    }
  }
  ControlPanelViewModeSQM((unsigned int)v6);
  return BOOLWithREGSAM;
}
