/*
 * XREFs of sub_1804F6F90 @ 0x1804F6F90
 * Callers:
 *     sub_1804F8138 @ 0x1804F8138 (sub_1804F8138.c)
 * Callees:
 *     sub_1804F7A38 @ 0x1804F7A38 (sub_1804F7A38.c)
 *     sub_1804F7A94 @ 0x1804F7A94 (sub_1804F7A94.c)
 */

__int64 __fastcall sub_1804F6F90(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  _DWORD *v7; // rax

  v6 = -2147024882;
  if ( (unsigned __int8)sub_1804F7A94(a1 - 32) )
  {
    v7 = *(_DWORD **)(a1 + 1016);
    *v7 |= 0x10u;
    v7[12] = a2;
    v7[13] = a3;
    return (unsigned int)sub_1804F7A38(a1 - 32);
  }
  return v6;
}
