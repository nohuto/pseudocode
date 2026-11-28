/*
 * XREFs of sub_1802B86A8 @ 0x1802B86A8
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1802B86A8(_QWORD *a1, __int64 *a2, __int64 *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v8; // rcx
  _QWORD *result; // rax

  sub_18000BBA0(a1, *a2);
  v8 = *a3;
  a1[1] = *a3;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  a1[2] = *a4;
  result = a1;
  a1[3] = *a5;
  return result;
}
