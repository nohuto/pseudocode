/*
 * XREFs of ?RuntimeClassInitialize@CLauncherUIMode@@QAEJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Z @ 0x69CCF1CD
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@$$QAPAUIUnknown@@@Z @ 0x69CCDB3F (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUn.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIModeWithDesktopSwitch@@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02C72 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CLauncherUIMode::RuntimeClassInitialize(_DWORD *this, int a2, int a3, unsigned int a4)
{
  this[21] = a2;
  this[20] = a3;
  (*(void (__thiscall **)(_DWORD, _DWORD *, unsigned int))(*this + 12))(*(_DWORD *)(*this + 12), this, a4);
  return 0;
}
