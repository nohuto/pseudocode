/*
 * XREFs of ?CPL_GetPreferredView@@YG?AW4CPVIEW@@XZ @ 0x698A560B
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492 (-_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AEFD10 (-AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?GetCurrentView@COpenControlPanel@@UAGJPAW4CPVIEW@@@Z @ 0x69AF0B60 (-GetCurrentView@COpenControlPanel@@UAGJPAW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z @ 0x69B83FDB (-_ExecuteApplet@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __thiscall CPL_GetPreferredView(void *this)
{
  int v1; // ecx
  unsigned __int16 v4[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  *(_DWORD *)v4 = this;
  if ( GetSystemMetrics(67) > 0 )
    return 0;
  v1 = SHWindowsPolicy(POLID_ForceClassicControlPanel);
  if ( v1 != -1 )
    return v1 == 0;
  if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_6983EE60, 0, v4, *(unsigned int *)v4, savedregs) < 0 )
    return 1;
  return *(_DWORD *)v4 == 0;
}
