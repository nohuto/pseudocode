/*
 * XREFs of sub_1801E4870 @ 0x1801E4870
 * Callers:
 *     sub_1801E6078 @ 0x1801E6078 (sub_1801E6078.c)
 *     sub_180238370 @ 0x180238370 (sub_180238370.c)
 *     sub_180238750 @ 0x180238750 (sub_180238750.c)
 *     sub_1802395DC @ 0x1802395DC (sub_1802395DC.c)
 *     sub_180239DF4 @ 0x180239DF4 (sub_180239DF4.c)
 *     sub_18023A728 @ 0x18023A728 (sub_18023A728.c)
 *     sub_1802EF3FC @ 0x1802EF3FC (sub_1802EF3FC.c)
 *     sub_180460248 @ 0x180460248 (sub_180460248.c)
 *     sub_180482514 @ 0x180482514 (sub_180482514.c)
 *     sub_1804B16CC @ 0x1804B16CC (sub_1804B16CC.c)
 *     sub_180544618 @ 0x180544618 (sub_180544618.c)
 *     sub_1805447E0 @ 0x1805447E0 (sub_1805447E0.c)
 *     sub_180544EBC @ 0x180544EBC (sub_180544EBC.c)
 *     sub_1805450F4 @ 0x1805450F4 (sub_1805450F4.c)
 *     sub_180545230 @ 0x180545230 (sub_180545230.c)
 *     sub_180546048 @ 0x180546048 (sub_180546048.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E4870(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v8, v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v6;
}
