/*
 * XREFs of sub_1803F22A0 @ 0x1803F22A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180103598 @ 0x180103598 (sub_180103598.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F22A0(__int64 a1, void **a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_180623D58, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v5);
    if ( v3 >= 0 )
      v3 = sub_180103598(v5, a2);
    sub_1800056F0(&v5);
  }
  sub_1800056F0(&v6);
  return (unsigned int)v3;
}
