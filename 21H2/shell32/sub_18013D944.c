/*
 * XREFs of sub_18013D944 @ 0x18013D944
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180128ADC @ 0x180128ADC (sub_180128ADC.c)
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_1801435C8 @ 0x1801435C8 (sub_1801435C8.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18013D944(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v12 = a3;
  v10 = 0LL;
  v11 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v10 )
    sub_1801435C8(a3 + 64, &v10);
  sub_180128ADC((__int64)&v10);
  sub_18013BB24(a1, a2, a3, v6);
  sub_180128ADC(a3 + 64);
  Concurrency::details::_ContextCallback::_Reset((Concurrency::details::_ContextCallback *)(a3 + 32));
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
    sub_180144854(v7);
  *(_QWORD *)(a3 + 24) = 0LL;
  v8 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v8 )
    sub_180113720(v8);
  return a1;
}
