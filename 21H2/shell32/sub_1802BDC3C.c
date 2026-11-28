/*
 * XREFs of sub_1802BDC3C @ 0x1802BDC3C
 * Callers:
 *     sub_1802BCADC @ 0x1802BCADC (sub_1802BCADC.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB960 @ 0x1802BB960 (sub_1802BB960.c)
 *     sub_1802BBE8C @ 0x1802BBE8C (sub_1802BBE8C.c)
 *     sub_1802BD8C8 @ 0x1802BD8C8 (sub_1802BD8C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BDC3C(__int64 a1, unsigned int a2, int a3, unsigned int a4, unsigned int a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0;
  if ( a3 )
  {
    v7 = sub_1802BD8C8(a1, 0, a2, a4, a5);
    if ( v7 >= 0 )
    {
      v7 = sub_1802BBE8C(a1, 0);
      if ( v7 >= 0 )
      {
        v10 = 0LL;
        v7 = sub_1802BB960(*(_QWORD *)(a1 + 40), (unsigned int)v9, a4, (__int64)&stru_18061DF68, &v10);
        if ( v7 >= 0 )
        {
          v9 = 0LL;
          v7 = sub_1802BB960(*(_QWORD *)(a1 + 40), 0LL, a4, (__int64)&stru_18061DF68, &v9);
          if ( v7 >= 0 && v10 != v9 )
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 304LL))(v9, a5, a5, 1LL);
          sub_180006170(&v9);
        }
        sub_180006170(&v10);
      }
    }
  }
  return (unsigned int)v7;
}
