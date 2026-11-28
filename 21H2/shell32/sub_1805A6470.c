/*
 * XREFs of sub_1805A6470 @ 0x1805A6470
 * Callers:
 *     sub_180050764 @ 0x180050764 (sub_180050764.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6374 @ 0x1805A6374 (sub_1805A6374.c)
 */

__int64 __fastcall sub_1805A6470(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1805A6374(a1 + 64, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 232, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v2);
  return v3;
}
