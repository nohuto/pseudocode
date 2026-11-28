/*
 * XREFs of sub_180453478 @ 0x180453478
 * Callers:
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804517A8 @ 0x1804517A8 (sub_1804517A8.c)
 *     sub_180451E20 @ 0x180451E20 (sub_180451E20.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180453478(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-50h] BYREF

  v6 = -2147024882;
  v7 = (__int64 *)(a1 + 176);
  if ( *(_QWORD *)(a1 + 176) || sub_1800199A0((__int64 *)(a1 + 176)) )
  {
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 936) + 56LL))(
           *(_QWORD *)(a1 + 936),
           a2,
           a3,
           &unk_180621110,
           &v9);
    if ( v6 < 0 )
      goto LABEL_9;
    v6 = sub_180451E20(a1, v9, (__int64)v10);
    if ( v6 < 0 )
      goto LABEL_9;
    v6 = sub_1800616FC(v7, v10);
    if ( v6 >= 0 )
    {
      v6 = sub_1804517A8(a1, a3);
      if ( v6 >= 0 )
      {
LABEL_9:
        sub_1800056F0(&v9);
        return (unsigned int)v6;
      }
      sub_18004C7D0((int *)*v7, a3);
    }
    sub_180455380(v10, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)v6;
}
