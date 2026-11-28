/*
 * XREFs of sub_18050061C @ 0x18050061C
 * Callers:
 *     sub_18050061C @ 0x18050061C (sub_18050061C.c)
 *     sub_180503894 @ 0x180503894 (sub_180503894.c)
 * Callees:
 *     sub_18050061C @ 0x18050061C (sub_18050061C.c)
 *     sub_1805006EC @ 0x1805006EC (sub_1805006EC.c)
 *     sub_180500A9C @ 0x180500A9C (sub_180500A9C.c)
 */

__int64 __fastcall sub_18050061C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_180500A9C(a2, *(_QWORD *)(*(_QWORD *)a1 + 8 * a3), *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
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
      sub_18050061C(a1, a2, a3, a4 >> 1);
      sub_18050061C(a1, a2, v9 + a3, a4 - v9);
      return sub_1805006EC(a1, a2, a3, a4);
    }
  }
  return result;
}
