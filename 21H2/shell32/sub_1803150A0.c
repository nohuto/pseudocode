/*
 * XREFs of sub_1803150A0 @ 0x1803150A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312CF4 @ 0x180312CF4 (sub_180312CF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803150A0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = sub_180312CF4(a1);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 368) + 32LL))(
           *(_QWORD *)(a1 + 368),
           a2,
           &unk_18065B7E0,
           &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 56LL))(v8, a3);
    sub_1800056F0(&v8);
  }
  return (unsigned int)v6;
}
