/*
 * XREFs of sub_180567740 @ 0x180567740
 * Callers:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_180160AA0 @ 0x180160AA0 (sub_180160AA0.c)
 *     sub_180160AB0 @ 0x180160AB0 (sub_180160AB0.c)
 *     sub_1805678F4 @ 0x1805678F4 (sub_1805678F4.c)
 *     sub_18056A7E0 @ 0x18056A7E0 (sub_18056A7E0.c)
 *     sub_1805778A0 @ 0x1805778A0 (sub_1805778A0.c)
 * Callees:
 *     sub_1805670B0 @ 0x1805670B0 (sub_1805670B0.c)
 */

__int64 __fastcall sub_180567740(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)--a1[6];
  if ( (int)result <= 0 )
  {
    sub_1805670B0(a1, 1);
    return 0LL;
  }
  return result;
}
