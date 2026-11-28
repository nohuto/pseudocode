/*
 * XREFs of sub_18049BDCC @ 0x18049BDCC
 * Callers:
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 *     sub_1803CEB60 @ 0x1803CEB60 (sub_1803CEB60.c)
 * Callees:
 *     sub_1800579B8 @ 0x1800579B8 (sub_1800579B8.c)
 */

__int64 sub_18049BDCC()
{
  int v0; // eax

  v0 = sub_1800579B8();
  return sub_18008567C(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v0 + 1);
}
