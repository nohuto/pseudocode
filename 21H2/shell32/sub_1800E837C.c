/*
 * XREFs of sub_1800E837C @ 0x1800E837C
 * Callers:
 *     sub_1800E82B4 @ 0x1800E82B4 (sub_1800E82B4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800E83D8 @ 0x1800E83D8 (sub_1800E83D8.c)
 */

__int64 __fastcall sub_1800E837C(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  v7 = sub_1800E83D8((unsigned int)a2, a2, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 491, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v7);
    return v8;
  }
  else
  {
    if ( !*a4 )
      *a3 = 1;
    return 0LL;
  }
}
