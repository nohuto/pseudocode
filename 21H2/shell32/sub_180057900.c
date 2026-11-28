/*
 * XREFs of sub_180057900 @ 0x180057900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_180057900(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Favorites",
           a2);
}
