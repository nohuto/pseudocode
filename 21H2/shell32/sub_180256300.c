/*
 * XREFs of sub_180256300 @ 0x180256300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180256300(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
    return (unsigned int)-2147467259;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v9);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( !v9 )
    return (unsigned int)-2147467259;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(
         *(_QWORD *)(a1 + 32),
         0LL,
         &v10);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a2, a3);
  sub_180006170((__int64 *)&v10);
  return (unsigned int)v7;
}
