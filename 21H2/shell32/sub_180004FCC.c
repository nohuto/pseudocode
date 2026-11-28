/*
 * XREFs of sub_180004FCC @ 0x180004FCC
 * Callers:
 *     sub_180004DEC @ 0x180004DEC (sub_180004DEC.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180093990 @ 0x180093990 (sub_180093990.c)
 */

__int64 __fastcall sub_180004FCC(HKEY a1, const WCHAR *a2, int a3, _WORD *a4, int a5)
{
  int v7; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h]

  *a4 = 0;
  v7 = sub_180093990(a1, a2);
  if ( v7 >= 0 )
  {
    v7 = sub_1800546DC((_DWORD)hKey, 0, a3, 2, (__int64)a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
