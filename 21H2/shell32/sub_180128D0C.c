/*
 * XREFs of sub_180128D0C @ 0x180128D0C
 * Callers:
 *     sub_180126FD8 @ 0x180126FD8 (sub_180126FD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_180128E6C @ 0x180128E6C (sub_180128E6C.c)
 */

__int64 __fastcall sub_180128D0C(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = sub_1801261D0((__int64)a1, (__int64)(a3 + 2));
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
  sub_180128E6C(a1 + 1, a2, a3);
  return a2;
}
