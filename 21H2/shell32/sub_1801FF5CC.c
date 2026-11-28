/*
 * XREFs of sub_1801FF5CC @ 0x1801FF5CC
 * Callers:
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

_QWORD *__fastcall sub_1801FF5CC(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD **); // rax
  signed int v4; // eax
  _QWORD *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = *a2;
    v6 = 0LL;
    v4 = (*v3)(a2, &unk_18064ED90, &v6);
    if ( v4 < 0 )
      sub_1801E06CC(v4);
    *a1 = v6;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
