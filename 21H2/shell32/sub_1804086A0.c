/*
 * XREFs of sub_1804086A0 @ 0x1804086A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804086A0(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 200) = a2;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    sub_18001757C(&v5);
    if ( (***(int (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 120))(
           *(_QWORD *)(a1 + 120),
           &xmmword_18062AEB0,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  sub_18001757C(&v5);
  return 0LL;
}
