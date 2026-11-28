/*
 * XREFs of sub_180037FA4 @ 0x180037FA4
 * Callers:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_180038028 @ 0x180038028 (sub_180038028.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180032DB4 @ 0x180032DB4 (sub_180032DB4.c)
 *     sub_180035B64 @ 0x180035B64 (sub_180035B64.c)
 *     sub_180037ECC @ 0x180037ECC (sub_180037ECC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_180037FA4(__int64 *lpMem)
{
  volatile signed __int32 *v2; // rcx

  *lpMem = (__int64)off_1805AD660;
  lpMem[2] = (__int64)off_1805AD638;
  lpMem[3] = (__int64)off_1805AD5F8;
  lpMem[4] = (__int64)off_1805AD518;
  sub_180032DB4((__int64)lpMem);
  v2 = (volatile signed __int32 *)lpMem[130];
  lpMem[130] = 0LL;
  if ( v2 )
    sub_180037ECC(v2);
  sub_180035B64((__int64)(lpMem + 6));
  sub_180018090(lpMem + 5);
  sub_18011498C(lpMem);
  return lpMem;
}
