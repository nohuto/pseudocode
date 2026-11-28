/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YG_NXZ @ 0x10150732
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall TabletModeHelpers::HasConvertibleSlateModeChanged(void *ecx0)
{
  unsigned __int16 v2[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  return (SHRegGetBOOLWithREGSAM(
            (const WCHAR *)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_10046FCC,
            0,
            v2,
            (unsigned int)ecx0,
            savedregs) & 0x80000000) == 0
      && *(_DWORD *)v2;
}
