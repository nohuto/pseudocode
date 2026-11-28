/*
 * XREFs of sub_1804BE5AC @ 0x1804BE5AC
 * Callers:
 *     sub_1804BFF30 @ 0x1804BFF30 (sub_1804BFF30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804BE5AC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0xA0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_18061F420;
  v5[1] = xmmword_180623560;
  v5[2] = xmmword_18061F430;
  v5[3] = xmmword_18062AED0;
  v5[4] = xmmword_180656178;
  v5[5] = xmmword_1806348E8;
  v5[6] = xmmword_180634E40;
  v5[7] = xmmword_180635F20;
  v5[8] = xmmword_18066F128;
  v5[9] = xmmword_18066F118;
  *a2 = 10;
  *a3 = v5;
  return 0LL;
}
