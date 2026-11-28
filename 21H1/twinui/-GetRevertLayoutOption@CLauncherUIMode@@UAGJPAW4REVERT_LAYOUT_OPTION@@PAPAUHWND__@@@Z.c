/*
 * XREFs of ?GetRevertLayoutOption@CLauncherUIMode@@UAGJPAW4REVERT_LAYOUT_OPTION@@PAPAUHWND__@@@Z @ 0x100D1540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIMode::GetRevertLayoutOption(CLauncherUIMode *this, enum REVERT_LAYOUT_OPTION *a2, HWND *a3)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 17);
  *a3 = (HWND)*((_DWORD *)this + 19);
  return 0;
}
