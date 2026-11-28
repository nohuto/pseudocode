/*
 * XREFs of sub_180523218 @ 0x180523218
 * Callers:
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 */

__int64 __fastcall sub_180523218(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a2;
  sub_180018090((__int64 *)(a1 + 48));
  result = sub_180022C38((__int64 *)(a1 + 48), (__int64)&stru_18061F048, &v8, v9);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 56) |= 1u;
    *(_DWORD *)(a1 + 64) = a3;
    *(_DWORD *)(a1 + 68) = a4;
  }
  return result;
}
