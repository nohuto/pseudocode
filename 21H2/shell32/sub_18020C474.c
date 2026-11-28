/*
 * XREFs of sub_18020C474 @ 0x18020C474
 * Callers:
 *     sub_18020C50C @ 0x18020C50C (sub_18020C50C.c)
 *     sub_18035ED98 @ 0x18035ED98 (sub_18035ED98.c)
 * Callees:
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020C474(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = sub_1800879A4(a1, (__int64)&qword_1806508D0, (__int64)&stru_1806281D0, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, _QWORD *))(*(_QWORD *)v6 + 168LL))(
           v6,
           1LL,
           &unk_1806508E0,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
