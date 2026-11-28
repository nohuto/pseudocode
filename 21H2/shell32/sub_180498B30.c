/*
 * XREFs of sub_180498B30 @ 0x180498B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 */

__int64 __fastcall sub_180498B30(__int64 a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_180497438((_QWORD *)(a1 - 32), a2, 0LL, a3, 1);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800D1940((int)retaddr, 2183, (int)"shell\\shell32\\pinnedlist.cpp", v3);
  return v4;
}
