/*
 * XREFs of sub_180074B58 @ 0x180074B58
 * Callers:
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_1800E43CC @ 0x1800E43CC (sub_1800E43CC.c)
 *     sub_1800E5498 @ 0x1800E5498 (sub_1800E5498.c)
 *     sub_180101570 @ 0x180101570 (sub_180101570.c)
 *     sub_180101670 @ 0x180101670 (sub_180101670.c)
 *     sub_1801E6670 @ 0x1801E6670 (sub_1801E6670.c)
 *     sub_1801FC090 @ 0x1801FC090 (sub_1801FC090.c)
 *     sub_18022A55C @ 0x18022A55C (sub_18022A55C.c)
 *     sub_1802D9CB0 @ 0x1802D9CB0 (sub_1802D9CB0.c)
 *     SHELL32_888 @ 0x1802DA0E0 (SHELL32_888.c)
 *     sub_180313700 @ 0x180313700 (sub_180313700.c)
 *     sub_180313818 @ 0x180313818 (sub_180313818.c)
 *     sub_1803139AC @ 0x1803139AC (sub_1803139AC.c)
 *     sub_180313B08 @ 0x180313B08 (sub_180313B08.c)
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_18035BD2C @ 0x18035BD2C (sub_18035BD2C.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 *     sub_1803CBF70 @ 0x1803CBF70 (sub_1803CBF70.c)
 *     sub_1803DF878 @ 0x1803DF878 (sub_1803DF878.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_18049FF8C @ 0x18049FF8C (sub_18049FF8C.c)
 *     sub_180564F08 @ 0x180564F08 (sub_180564F08.c)
 *     sub_180575180 @ 0x180575180 (sub_180575180.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180074B58(__int64 a1, __int64 a2, __int64 a3))(__int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700CB0;
  if ( qword_180700CB0 == -1 )
  {
    sub_180076DF8(&qword_180700CB0, 412LL);
    result = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_180700CB0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64))result(a1, a2, a3);
  return result;
}
