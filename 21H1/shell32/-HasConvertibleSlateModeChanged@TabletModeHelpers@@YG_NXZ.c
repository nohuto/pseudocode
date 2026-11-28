/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x699A44E4
 * Callers:
 *     ?ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z @ 0x699A45EB (-ShouldApplyTouchImprovement@TabletModeHelpers@@YG_NW4TouchImprovementSettings@1@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall TabletModeHelpers::HasConvertibleSlateModeChanged(void *ecx0)
{
  unsigned __int16 v2[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  return (SHRegGetBOOLWithREGSAM(
            L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_69856374,
            0,
            v2,
            (unsigned int)ecx0,
            savedregs) & 0x80000000) == 0
      && *(_DWORD *)v2;
}
