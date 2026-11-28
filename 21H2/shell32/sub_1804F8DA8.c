/*
 * XREFs of sub_1804F8DA8 @ 0x1804F8DA8
 * Callers:
 *     sub_180057DA8 @ 0x180057DA8 (sub_180057DA8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804F8DA8(HLOCAL hMem)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  LocalFree(hMem);
  SetLastError(LastError);
}
