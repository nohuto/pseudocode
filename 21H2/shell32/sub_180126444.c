/*
 * XREFs of sub_180126444 @ 0x180126444
 * Callers:
 *     sub_1801291B0 @ 0x1801291B0 (sub_1801291B0.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 *     sub_1801271EC @ 0x1801271EC (sub_1801271EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180126444(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r14
  __int64 result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 8) == 0x2AAAAAAAAAAAAAALL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(a2 + 8);
  v8 = (_QWORD *)sub_18004052C(0x60uLL);
  sub_180127148(v8 + 2);
  result = sub_1801271EC(v8 + 6, a3 + 32);
  *v8 = a2;
  v8[1] = v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v8;
  *v6 = v8;
  return result;
}
