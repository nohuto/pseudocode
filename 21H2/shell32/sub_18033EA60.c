/*
 * XREFs of sub_18033EA60 @ 0x18033EA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033EA60(__int64 a1, int a2)
{
  return sub_18008567C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesVersion",
           a2);
}
