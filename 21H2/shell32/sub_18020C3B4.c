/*
 * XREFs of sub_18020C3B4 @ 0x18020C3B4
 * Callers:
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 *     sub_180220A50 @ 0x180220A50 (sub_180220A50.c)
 *     sub_180223D68 @ 0x180223D68 (sub_180223D68.c)
 *     sub_1802801B4 @ 0x1802801B4 (sub_1802801B4.c)
 *     sub_180533C30 @ 0x180533C30 (sub_180533C30.c)
 *     sub_1805391D0 @ 0x1805391D0 (sub_1805391D0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C50C @ 0x18020C50C (sub_18020C50C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020C3B4(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180018090(&v6);
  v4 = sub_18020C50C(a1, &v6);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v7) >= 0 && v7 == 1 )
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, 0LL, a2);
    else
      v4 = -2147467259;
  }
  sub_180018090(&v6);
  return (unsigned int)v4;
}
