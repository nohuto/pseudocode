/*
 * XREFs of sub_180485730 @ 0x180485730
 * Callers:
 *     sub_1804856A4 @ 0x1804856A4 (sub_1804856A4.c)
 *     sub_180485730 @ 0x180485730 (sub_180485730.c)
 * Callees:
 *     sub_180485730 @ 0x180485730 (sub_180485730.c)
 *     sub_1804857F8 @ 0x1804857F8 (sub_1804857F8.c)
 *     sub_180485B84 @ 0x180485B84 (sub_180485B84.c)
 */

__int64 __fastcall sub_180485730(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_180485B84(a1, *(_QWORD *)a1 + 8 * a3, *(_QWORD *)a1 + 8 * a3 + 8);
      if ( (int)result > 0 )
      {
        **(_QWORD **)(a1 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
        result = **(_QWORD **)(a1 + 16);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_180485730(a1, a2, a3, a4 >> 1);
      sub_180485730(a1, a2, v9 + a3, a4 - v9);
      return sub_1804857F8(a1, v10, a3, a4);
    }
  }
  return result;
}
