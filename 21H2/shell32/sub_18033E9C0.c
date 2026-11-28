/*
 * XREFs of sub_18033E9C0 @ 0x18033E9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_18033E9C0(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"Favorites",
           a2);
}
