/*
 * XREFs of sub_180067AB0 @ 0x180067AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180067AB0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v5 = -2147467259;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 984);
  if ( v6 )
  {
    v8 = 0LL;
    v5 = (**v6)(v6, &unk_18061E848, &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    sub_1800056F0(&v8);
  }
  return (unsigned int)v5;
}
