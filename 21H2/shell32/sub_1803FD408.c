/*
 * XREFs of sub_1803FD408 @ 0x1803FD408
 * Callers:
 *     sub_1804042F0 @ 0x1804042F0 (sub_1804042F0.c)
 *     sub_18040627C @ 0x18040627C (sub_18040627C.c)
 *     sub_180407180 @ 0x180407180 (sub_180407180.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180379188 @ 0x180379188 (sub_180379188.c)
 */

__int64 __fastcall sub_1803FD408(_QWORD *a1, __int64 *a2)
{
  int v3; // ebx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v5)(_QWORD, __int128 *, __int64 *); // rsi
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, __int64 *); // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v3 = sub_180379188(a1, (__int64 *)&v7);
  if ( v3 >= 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7;
    if ( v7 )
    {
      v5 = **v7;
      sub_18001757C(a2);
      v3 = v5(v4, &xmmword_180628DF0, a2);
    }
    else
    {
      v3 = -2147467259;
    }
  }
  sub_18001757C((__int64 *)&v7);
  return (unsigned int)v3;
}
