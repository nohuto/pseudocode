/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SG_NXZ @ 0x102A8016
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3 (-_ChangeVolume@InputGlobalToolHandler@@CGJH@Z.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CGJH@Z @ 0x102A903F (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CGJH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall InputGlobalToolHandler::IsNarratorOn(void *this)
{
  unsigned __int16 v2[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  return (SHRegGetBOOLWithREGSAM(
            (const WCHAR *)L"Software\\Microsoft\\Narrator\\NoRoam",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_1008665C,
            0,
            v2,
            (unsigned int)this,
            savedregs) & 0x80000000) == 0
      && *(_DWORD *)v2
      || FindWindowExW(HWND_MESSAGE, 0, L"NarratorUIClass", 0) != 0;
}
