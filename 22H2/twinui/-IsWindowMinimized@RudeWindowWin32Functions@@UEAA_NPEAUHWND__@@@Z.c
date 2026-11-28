/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800B0BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND a2)
{
  return IsIconic(a2);
}
