/*
 * XREFs of sub_1805A4964 @ 0x1805A4964
 * Callers:
 *     sub_1805A47F0 @ 0x1805A47F0 (sub_1805A47F0.c)
 * Callees:
 *     sub_180014F30 @ 0x180014F30 (sub_180014F30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A384C @ 0x1805A384C (sub_1805A384C.c)
 *     sub_1805A3900 @ 0x1805A3900 (sub_1805A3900.c)
 */

__int64 __fastcall sub_1805A4964(__int64 a1, int a2)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // edx
  __int64 v7; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 233) )
    return 1LL;
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      sub_180014F30();
      v5 = sub_1805A384C(&dword_180702600, *(unsigned int *)(a1 + 196), v7, 0, *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 614;
        goto LABEL_12;
      }
    }
    else if ( (unsigned int)(a2 - 3) <= 2 )
    {
      sub_180014F30();
      v5 = sub_1805A384C(&dword_180702600, *(unsigned int *)(a1 + 196), v4, 1, *(const WCHAR **)(a1 + 152));
      if ( v5 < 0 )
      {
        v6 = 611;
LABEL_12:
        sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\banners\\datamodel.cpp", v5);
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    sub_180014F30();
    v5 = sub_1805A3900(
           (__int64)&dword_180702600,
           *(_DWORD *)(a1 + 196),
           *(_QWORD *)(a1 + 32),
           *(const WCHAR **)(a1 + 152));
    if ( v5 < 0 )
    {
      v6 = 606;
      goto LABEL_12;
    }
  }
  return 0LL;
}
