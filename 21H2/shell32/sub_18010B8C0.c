/*
 * XREFs of sub_18010B8C0 @ 0x18010B8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F20F4 @ 0x1803F20F4 (sub_1803F20F4.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18010B8C0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  BOOL v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, IID *, _QWORD *); // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
         *(_QWORD *)(a1 + 16),
         1LL,
         &v6) )
  {
    v4 = 0;
  }
  else
  {
    v3 = (**v6)(v6, &stru_18061F7A8, a2);
    if ( v3 < 0 )
      v3 = sub_1803F20F4(v6, a2);
    v4 = v3 >= 0;
  }
  sub_1800056F0((__int64 *)&v6);
  return v4;
}
