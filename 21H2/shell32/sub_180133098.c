/*
 * XREFs of sub_180133098 @ 0x180133098
 * Callers:
 *     sub_1802C34C4 @ 0x1802C34C4 (sub_1802C34C4.c)
 *     sub_1802C3F38 @ 0x1802C3F38 (sub_1802C3F38.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x180460C5C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180133098(LPCWSTR lpFileName)
{
  DWORD FileAttributesW; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( !PathIsUNCW(lpFileName) )
  {
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1 || (FileAttributesW & 0x400) == 0 )
      return 1;
  }
  return result;
}
