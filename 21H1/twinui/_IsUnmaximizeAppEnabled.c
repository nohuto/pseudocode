/*
 * XREFs of _IsUnmaximizeAppEnabled @ 0x100D8EFF
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QBE_NPBUtagRECT@@@Z @ 0x100D8EA2 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QBE_NPBUtagRECT@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall IsUnmaximizeAppEnabled(void *this)
{
  unsigned __int16 v2[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)&stru_1003502C,
    0,
    v2,
    0,
    savedregs);
  return *(_DWORD *)v2 != 1;
}
