/*
 * XREFs of sub_1804DFC1C @ 0x1804DFC1C
 * Callers:
 *     sub_18003D340 @ 0x18003D340 (sub_18003D340.c)
 *     sub_1804DFC1C @ 0x1804DFC1C (sub_1804DFC1C.c)
 * Callees:
 *     sub_1804DFC1C @ 0x1804DFC1C (sub_1804DFC1C.c)
 *     sub_1804DFCE4 @ 0x1804DFCE4 (sub_1804DFCE4.c)
 *     sub_1804E01E8 @ 0x1804E01E8 (sub_1804E01E8.c)
 */

__int64 __fastcall sub_1804DFC1C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_1804E01E8(a1, *(_QWORD *)(*(_QWORD *)a1 + 8 * a3), *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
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
      sub_1804DFC1C(a1, a2, a3, a4 >> 1);
      sub_1804DFC1C(a1, a2, v9 + a3, a4 - v9);
      return sub_1804DFCE4(a1, v10, a3, a4);
    }
  }
  return result;
}
