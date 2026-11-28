/*
 * XREFs of sub_180547EA8 @ 0x180547EA8
 * Callers:
 *     sub_1802A69B8 @ 0x1802A69B8 (sub_1802A69B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180547EA8(__int64 a1, char a2, char *a3)
{
  const wchar_t *v4; // r8

  v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !a2 )
    v4 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  return sub_180093F10(a3, 260LL, (const char *)v4, a1);
}
