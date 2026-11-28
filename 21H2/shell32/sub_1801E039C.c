/*
 * XREFs of sub_1801E039C @ 0x1801E039C
 * Callers:
 *     sub_180087C8C @ 0x180087C8C (sub_180087C8C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E039C(HKEY hKey)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  RegCloseKey(hKey);
  SetLastError(LastError);
}
