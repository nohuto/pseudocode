/*
 * XREFs of sub_18033E990 @ 0x18033E990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_18033E990(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesResolve",
           a2);
}
