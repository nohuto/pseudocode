/*
 * XREFs of sub_180018454 @ 0x180018454
 * Callers:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_180008D18 @ 0x180008D18 (sub_180008D18.c)
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 *     sub_18000A4F4 @ 0x18000A4F4 (sub_18000A4F4.c)
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18000AD7C @ 0x18000AD7C (sub_18000AD7C.c)
 *     sub_18003A80C @ 0x18003A80C (sub_18003A80C.c)
 *     sub_18008681C @ 0x18008681C (sub_18008681C.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 *     sub_1804DFEF4 @ 0x1804DFEF4 (sub_1804DFEF4.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 */

__int64 __fastcall sub_180018454(_QWORD *a1, unsigned __int64 a2)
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
    v5 = a1[3];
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
        if ( is_mul_ok(v2, 8uLL) )
        {
          result = sub_180048880(v11, (v2 * (unsigned __int128)8uLL) >> 64, *a1, 8 * v2, v11);
          if ( (int)result >= 0 )
          {
            *a1 = v11[0];
            a1[3] = v2;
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
