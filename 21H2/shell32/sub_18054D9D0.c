/*
 * XREFs of sub_18054D9D0 @ 0x18054D9D0
 * Callers:
 *     sub_18054DBD0 @ 0x18054DBD0 (sub_18054DBD0.c)
 * Callees:
 *     sub_18054D378 @ 0x18054D378 (sub_18054D378.c)
 *     sub_18054D510 @ 0x18054D510 (sub_18054D510.c)
 */

__int64 __fastcall sub_18054D9D0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  BSTR *v3; // rdx
  __int64 v4; // r9

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18054D510(a1);
  if ( (int)result >= 0 )
    return sub_18054D378(v4, 0x8000u, v3);
  return result;
}
