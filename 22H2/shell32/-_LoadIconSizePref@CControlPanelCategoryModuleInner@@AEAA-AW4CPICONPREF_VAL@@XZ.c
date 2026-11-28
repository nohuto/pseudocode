/*
 * XREFs of ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x180436164
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FC3C4 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_LoadIconSizePref(__int64 a1)
{
  int BOOLWithREGSAM; // eax
  unsigned int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                     L"AllItemsIconView",
                     0,
                     (int *)&v4);
  v2 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return (_DWORD)v4 != 0;
  return v2;
}
