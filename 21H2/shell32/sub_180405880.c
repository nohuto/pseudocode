/*
 * XREFs of sub_180405880 @ 0x180405880
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_1804025C0 @ 0x1804025C0 (sub_1804025C0.c)
 *     sub_180404FB8 @ 0x180404FB8 (sub_180404FB8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FD4A8 @ 0x1803FD4A8 (sub_1803FD4A8.c)
 *     sub_1804002D4 @ 0x1804002D4 (sub_1804002D4.c)
 */

__int64 __fastcall sub_180405880(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, __int128 *, _QWORD *); // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = sub_1804002D4((_QWORD *)(a1 + 280), a2, &v6);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_1803FD4A8(&v6, (__int64 *)&v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &xmmword_1806636D8, a3);
    sub_18001757C((__int64 *)&v7);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
