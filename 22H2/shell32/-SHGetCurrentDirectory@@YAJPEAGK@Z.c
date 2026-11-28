/*
 * XREFs of ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18024D6F8
 * Callers:
 *     SHGetFileInfoW @ 0x180083DBC (SHGetFileInfoW.c)
 *     FindExecutableW @ 0x18028A440 (FindExecutableW.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18035EA88 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18035F700 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
