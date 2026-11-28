/*
 * XREFs of sub_1800C5678 @ 0x1800C5678
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     sub_1800C4378 @ 0x1800C4378 (sub_1800C4378.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o_floor @ 0x1801154C0 (_o_floor.c)
 */

POINT *__fastcall sub_1800C5678(__int64 *a1, POINT *a2, __int64 a3, int a4, _BYTE *a5)
{
  __int64 v7; // rax
  RECT v8; // xmm7
  __int64 v9; // xmm0_8
  double v10; // xmm0_8
  int v11; // edi
  double v12; // xmm0_8
  int v13; // r8d
  int v14; // ebx
  LONG v15; // edx
  int v17[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v19; // [rsp+38h] [rbp-50h]

  *a5 = 0;
  v7 = *a1;
  rc = *(RECT *)(*a1 + 24LL * a4);
  v8 = rc;
  v9 = *(_QWORD *)(v7 + 24LL * a4 + 16);
  *a2 = 0LL;
  v19 = v9;
  v10 = o_floor();
  a2->x = (int)v10;
  v11 = (int)v10 + _mm_cvtsi128_si32((__m128i)v8);
  a2->x = v11;
  v12 = o_floor();
  v13 = v19;
  v14 = v8.top + (int)v12;
  a2->y = v14;
  sub_1800C4378((__int64)a1, v17, v13);
  v15 = v14 + v17[1];
  a2->x = v11 + v17[0];
  a2->y = v15;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return a2;
}
