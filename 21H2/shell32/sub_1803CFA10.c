/*
 * XREFs of sub_1803CFA10 @ 0x1803CFA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CFA10(__int64 a1, int a2)
{
  return sub_18008567C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesVersion",
           a2);
}
