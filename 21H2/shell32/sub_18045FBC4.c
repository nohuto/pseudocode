/*
 * XREFs of sub_18045FBC4 @ 0x18045FBC4
 * Callers:
 *     sub_1803ACBC8 @ 0x1803ACBC8 (sub_1803ACBC8.c)
 * Callees:
 *     sub_1800FB6AC @ 0x1800FB6AC (sub_1800FB6AC.c)
 */

__int64 __fastcall sub_18045FBC4(unsigned int **a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (int)sub_1800FB6AC((__int64)a1, 0LL, 0LL, 0x60u) >= 0 && *a1 )
    return **a1;
  return v1;
}
