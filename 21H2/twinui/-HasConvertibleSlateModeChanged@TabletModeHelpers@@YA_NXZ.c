/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D968C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008838C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D9E00 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall TabletModeHelpers::HasConvertibleSlateModeChanged(TabletModeHelpers *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
                (const WCHAR *)L"ConvertibleSlateModeChanged",
                0,
                &v2) >= 0
      && v2;
}
