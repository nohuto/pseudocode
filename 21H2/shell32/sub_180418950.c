/*
 * XREFs of sub_180418950 @ 0x180418950
 * Callers:
 *     sub_18015C980 @ 0x18015C980 (sub_18015C980.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180416A74 @ 0x180416A74 (sub_180416A74.c)
 */

__int64 *__fastcall sub_180418950(__int64 *lpMem, char a2)
{
  sub_180018090(lpMem + 18);
  *((_DWORD *)lpMem + 35) = -1073741823;
  sub_180416A74((__int64)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
