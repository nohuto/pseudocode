/*
 * XREFs of ?ShouldShowDownloadUI@CLauncherUIMode@@UAGJXZ @ 0x101E6E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CLauncherUIMode::ShouldShowDownloadUI(CLauncherUIMode *this)
{
  return (*((_DWORD *)this + 11) & 4) == 0;
}
