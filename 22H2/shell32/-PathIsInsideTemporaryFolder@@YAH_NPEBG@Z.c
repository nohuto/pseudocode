/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x18010CAB0
 * Callers:
 *     PathIsTemporaryW @ 0x18010CA70 (PathIsTemporaryW.c)
 * Callees:
 *     PathIsInsideTemporaryFolderLongName @ 0x18010CB20 (PathIsInsideTemporaryFolderLongName.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolder(char a1, WCHAR *a2)
{
  WCHAR *v2; // rbx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
    v2 = szLongPath;
  return PathIsInsideTemporaryFolderLongName(v2);
}
