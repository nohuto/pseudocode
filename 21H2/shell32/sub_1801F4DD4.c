/*
 * XREFs of sub_1801F4DD4 @ 0x1801F4DD4
 * Callers:
 *     sub_1801F3408 @ 0x1801F3408 (sub_1801F3408.c)
 *     sub_1801F4CFC @ 0x1801F4CFC (sub_1801F4CFC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801F4DD4(const WCHAR *a1, WCHAR *a2)
{
  const WCHAR *FileNameW; // rax
  int result; // eax

  FileNameW = PathFindFileNameW(a1);
  result = PathCchCombine(
             a2,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
             FileNameW);
  if ( result >= 0 )
    return PathCchAppend(a2, 0x104uLL, L"Current Media");
  return result;
}
