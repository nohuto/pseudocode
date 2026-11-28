/*
 * XREFs of sub_180478A8C @ 0x180478A8C
 * Callers:
 *     sub_180478990 @ 0x180478990 (sub_180478990.c)
 *     sub_180479730 @ 0x180479730 (sub_180479730.c)
 *     sub_1804798B0 @ 0x1804798B0 (sub_1804798B0.c)
 *     sub_180479AB0 @ 0x180479AB0 (sub_180479AB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180478A8C(_QWORD *a1)
{
  int (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1;
  if ( v2 )
  {
    if ( (**v2)(v2, &xmmword_180623560, &v3) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = 0LL;
  }
}
