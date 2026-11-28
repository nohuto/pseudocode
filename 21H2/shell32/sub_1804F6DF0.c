/*
 * XREFs of sub_1804F6DF0 @ 0x1804F6DF0
 * Callers:
 *     sub_1804F8084 @ 0x1804F8084 (sub_1804F8084.c)
 * Callees:
 *     sub_1804F7A38 @ 0x1804F7A38 (sub_1804F7A38.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 */

__int64 __fastcall sub_1804F6DF0(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( (unsigned __int8)sub_1804F7A94(a1 - 32) )
  {
    v5 = *(_DWORD **)(a1 + 1016);
    *v5 |= 2u;
    v5[8] = a2;
    return (unsigned int)sub_1804F7A38(a1 - 32);
  }
  return v4;
}
