/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180286954
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18027886C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180285CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180287830 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool InputGlobalToolHandler::IsNarratorOn(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Narrator\\NoRoam",
                (const WCHAR *)L"RunningState",
                0,
                &v1) >= 0
      && v1
      || FindWindowExW(HWND_MESSAGE, 0LL, L"NarratorUIClass", 0LL) != 0LL;
}
