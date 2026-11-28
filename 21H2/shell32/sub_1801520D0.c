/*
 * XREFs of sub_1801520D0 @ 0x1801520D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A1660 @ 0x1805A1660 (sub_1805A1660.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 *     sub_1805A47F0 @ 0x1805A47F0 (sub_1805A47F0.c)
 */

__int64 __fastcall sub_1801520D0(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1805A43D8(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 24));
  if ( v2 < 0 )
    sub_180121B74((int)retaddr, 522, (int)"shell\\shell32\\banners\\datamodel.cpp", v2);
  result = sub_1805A47F0(*(_QWORD *)(a1 + 16), 0LL, *(unsigned int *)(a1 + 24));
  if ( !result )
    return sub_1805A1660(*(_QWORD *)(a1 + 16));
  return result;
}
