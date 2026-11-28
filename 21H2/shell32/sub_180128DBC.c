/*
 * XREFs of sub_180128DBC @ 0x180128DBC
 * Callers:
 *     sub_180126FF8 @ 0x180126FF8 (sub_180126FF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180126280 @ 0x180126280 (sub_180126280.c)
 *     sub_180128EB4 @ 0x180128EB4 (sub_180128EB4.c)
 */

__int64 __fastcall sub_180128DBC(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = sub_180126280();
  v7 = a1[3];
  v8 = 2 * (v6 & a1[6]);
  if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6]) + 8) == a3 )
  {
    if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6])) == a3 )
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = a1[1];
      *(_QWORD *)(a1[3] + 8 * v8 + 8) = a1[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v6 & a1[6]) + 8) = a3[1];
    }
  }
  else if ( *(_QWORD **)(v7 + 16 * (v6 & a1[6])) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (v6 & a1[6])) = *a3;
  }
  sub_180128EB4(a1 + 1, a2, a3);
  return a2;
}
