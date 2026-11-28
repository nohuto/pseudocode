/*
 * XREFs of sub_1802B2DE8 @ 0x1802B2DE8
 * Callers:
 *     sub_1802AF43C @ 0x1802AF43C (sub_1802AF43C.c)
 *     sub_1802AF870 @ 0x1802AF870 (sub_1802AF870.c)
 *     sub_1802AF960 @ 0x1802AF960 (sub_1802AF960.c)
 *     sub_1802B05BC @ 0x1802B05BC (sub_1802B05BC.c)
 *     sub_1802B2EC0 @ 0x1802B2EC0 (sub_1802B2EC0.c)
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 * Callees:
 *     sub_18004849C @ 0x18004849C (sub_18004849C.c)
 */

__int64 __fastcall sub_1802B2DE8(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 v10; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    result = 0LL;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v6 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v7 = v6 - v5;
        v8 = v5 + 4096;
        v9 = v7 <= 0x1000;
        v10 = a2;
        if ( v9 )
          v8 = v6;
        if ( a2 <= v8 )
          v10 = v8;
        if ( v10 <= 0xFFFFFFFE )
        {
          v2 = v8;
          if ( a2 > v8 )
            v2 = a2;
        }
        v11[0] = 0LL;
        if ( is_mul_ok(v2, 0x10uLL) )
        {
          result = sub_18004849C((__int64)v11, (v2 * (unsigned __int128)0x10uLL) >> 64, *(void **)a1, 16 * v2, v11);
          if ( (int)result >= 0 )
          {
            *(_QWORD *)a1 = v11[0];
            *(_QWORD *)(a1 + 24) = v2;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
