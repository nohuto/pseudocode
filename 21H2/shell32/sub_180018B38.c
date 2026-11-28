/*
 * XREFs of sub_180018B38 @ 0x180018B38
 * Callers:
 *     sub_1800188D0 @ 0x1800188D0 (sub_1800188D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180018B38(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
