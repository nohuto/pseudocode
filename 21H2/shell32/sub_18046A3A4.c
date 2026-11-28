/*
 * XREFs of sub_18046A3A4 @ 0x18046A3A4
 * Callers:
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8578 @ 0x1802B8578 (sub_1802B8578.c)
 *     sub_1802BA104 @ 0x1802BA104 (sub_1802BA104.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046A3A4(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _DWORD *a3)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, const IID *, __int64 *); // rdi
  int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( (**a2)(a2, &stru_18061F1E8, &v12) < 0 )
    goto LABEL_5;
  v11 = 0LL;
  v5 = v12;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v12 + 64LL);
  sub_18001757C(&v11);
  v7 = v6(v5, 4LL, &stru_18061F1D8, &v11);
  if ( v7 >= 0 )
  {
    v9 = xmmword_18061F268;
    v10 = 0;
    v7 = sub_1802B8578(&v11, &v9, a3);
  }
  sub_18001757C(&v11);
  if ( v7 < 0 )
LABEL_5:
    v7 = sub_1802BA104(a2, a3);
  sub_1800056F0(&v12);
  return (unsigned int)v7;
}
