/*
 * XREFs of sub_18054D660 @ 0x18054D660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 *     sub_180553204 @ 0x180553204 (sub_180553204.c)
 */

__int64 __fastcall sub_18054D660(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18054D510(a1);
  if ( (int)result >= 0 )
  {
    result = sub_180553204(
               *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
               *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
               *(_QWORD *)(a1 + 96),
               a2);
    if ( (int)result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 24) )
        return sub_180551F0C(a2);
    }
  }
  return result;
}
