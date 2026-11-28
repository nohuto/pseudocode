/*
 * XREFs of ?GetPlaceModeOption@CLauncherUIMode@@UAGJPAW4PLACE_MODE_OPTION@@@Z @ 0x100D1520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIMode::GetPlaceModeOption(CLauncherUIMode *this, enum PLACE_MODE_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return 0;
}
