/*
 * XREFs of ?SHGetCurrentDirectory@@YGJPAGK@Z @ 0x69A738A4
 * Callers:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z @ 0x69B45F6B (-_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall SHGetCurrentDirectory(WCHAR *this)
{
  return GetCurrentDirectoryW(0x104u, this) - 1 > 0x102 ? 0x7A : 0;
}
