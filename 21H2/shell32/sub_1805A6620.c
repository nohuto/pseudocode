/*
 * XREFs of sub_1805A6620 @ 0x1805A6620
 * Callers:
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18044D810 @ 0x18044D810 (sub_18044D810.c)
 */

__int64 __fastcall sub_1805A6620(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  if ( a2 < v2 )
  {
    v6 = *a1;
    v7 = *(_QWORD **)(*a1 + 8 * a2);
    if ( v7 )
    {
      sub_18044D810(v7);
      v6 = *a1;
      v2 = a1[1];
    }
    *(_QWORD *)(v6 + 8 * a2) = *(_QWORD *)(v6 + 8 * v2 - 8);
    *(_QWORD *)(*a1 + 8 * a1[1]-- - 8) = 0LL;
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_1800D1940((int)retaddr, 30, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    return 2147942487LL;
  }
}
