/*
 * XREFs of sub_180478FDC @ 0x180478FDC
 * Callers:
 *     sub_180479080 @ 0x180479080 (sub_180479080.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800E82B4 @ 0x1800E82B4 (sub_1800E82B4.c)
 *     sub_180478F2C @ 0x180478F2C (sub_180478F2C.c)
 */

__int64 __fastcall sub_180478FDC(int a1, int a2, _BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  sub_180478F2C(dword_180707308, 1u, 3u);
  v6 = sub_1800E82B4(a1, a2, 0, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !*a3 )
    {
      sub_180478F2C(dword_180707308, 1u, 0);
      sub_180478F2C(dword_180707308, 1u, 1u);
    }
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 308, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
    return v7;
  }
}
