/*
 * XREFs of sub_1804A2D10 @ 0x1804A2D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A2D10(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0;
  v10 = 0LL;
  v7 = sub_18001DC5C(a2, 0LL, a3, (__int64)&riid, &v10);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v7 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 16))(
           *(_QWORD *)(a1 + 16),
           &xmmword_180629900,
           &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v9 + 128LL))(v9, v10, a3, a4);
    sub_1800056F0(&v9);
  }
  sub_180006170(&v10);
  return (unsigned int)v7;
}
