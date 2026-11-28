/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D74CC
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180087FDC (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
