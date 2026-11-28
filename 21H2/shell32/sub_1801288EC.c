/*
 * XREFs of sub_1801288EC @ 0x1801288EC
 * Callers:
 *     sub_1801285E0 @ 0x1801285E0 (sub_1801285E0.c)
 * Callees:
 *     sub_180120724 @ 0x180120724 (sub_180120724.c)
 *     sub_1801267DC @ 0x1801267DC (sub_1801267DC.c)
 *     sub_1801289EC @ 0x1801289EC (sub_1801289EC.c)
 *     sub_180128BE4 @ 0x180128BE4 (sub_180128BE4.c)
 */

_QWORD *__fastcall sub_1801288EC(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *result; // rax
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  if ( 2 * v5 > (unsigned __int64)((__int64)(a1[5] - a1[3]) >> 3) )
  {
    if ( (unsigned __int64)(2 * v5) > 0x1FFFFFFFFFFFFFFFLL )
      sub_180120724();
    sub_1801289EC(a1 + 3, 2 * v5);
  }
  v9[0] = a1[1];
  sub_180128BE4(a1 + 3, 2 * v5, v9);
  a1[7] = v5;
  a1[6] = v5 - 1;
  result = (_QWORD *)a1[1];
  if ( (_QWORD *)*result != result )
  {
    v7 = (__int64 *)result[1];
    do
    {
      v8 = *(__int64 **)a1[1];
      result = (_QWORD *)sub_1801267DC(a1, (__int64)v9, (__int64)(v8 + 2), v8);
    }
    while ( v8 != v7 );
  }
  return result;
}
