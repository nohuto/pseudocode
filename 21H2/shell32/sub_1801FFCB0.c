/*
 * XREFs of sub_1801FFCB0 @ 0x1801FFCB0
 * Callers:
 *     sub_180123F98 @ 0x180123F98 (sub_180123F98.c)
 *     sub_18012409C @ 0x18012409C (sub_18012409C.c)
 *     sub_1801241A0 @ 0x1801241A0 (sub_1801241A0.c)
 *     sub_18014A424 @ 0x18014A424 (sub_18014A424.c)
 *     sub_18014A528 @ 0x18014A528 (sub_18014A528.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1801FFCB0(void (__fastcall ****a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, void *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &unk_18064ED80, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
