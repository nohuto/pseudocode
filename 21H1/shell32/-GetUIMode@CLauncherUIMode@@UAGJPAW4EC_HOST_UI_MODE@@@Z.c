/*
 * XREFs of ?GetUIMode@CLauncherUIMode@@UAGJPAW4EC_HOST_UI_MODE@@@Z @ 0x6996F660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIMode::GetUIMode(CLauncherUIMode *this, enum EC_HOST_UI_MODE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 13);
  return 0;
}
