/*
 * XREFs of sub_1803FB270 @ 0x1803FB270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803FB270(__int64 a1, const WCHAR *a2)
{
  return sub_1802138E0(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
           a2,
           1);
}
