/*
 * XREFs of ?IsUserOOBE@@YG_NXZ @ 0x69C91E5D
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsUserOOBE()
{
  unsigned __int16 v1[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM(
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)&stru_69898AD4,
    0,
    v1,
    0,
    savedregs);
  return *(_DWORD *)v1 != 0;
}
