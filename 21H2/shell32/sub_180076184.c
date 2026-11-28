/*
 * XREFs of sub_180076184 @ 0x180076184
 * Callers:
 *     sub_18005A078 @ 0x18005A078 (sub_18005A078.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_180076104 @ 0x180076104 (sub_180076104.c)
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 *     sub_1801E69E0 @ 0x1801E69E0 (sub_1801E69E0.c)
 *     sub_1801FA578 @ 0x1801FA578 (sub_1801FA578.c)
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 *     sub_1802D99AC @ 0x1802D99AC (sub_1802D99AC.c)
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 *     sub_180314720 @ 0x180314720 (sub_180314720.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 *     sub_180352DE4 @ 0x180352DE4 (sub_180352DE4.c)
 *     sub_18035B26C @ 0x18035B26C (sub_18035B26C.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 *     sub_1803E0684 @ 0x1803E0684 (sub_1803E0684.c)
 *     sub_18049F150 @ 0x18049F150 (sub_18049F150.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180076184(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700CB8;
  if ( qword_180700CB8 == -1 )
  {
    sub_180076DF8(&qword_180700CB8, 410LL);
    result = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_180700CB8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))result(a1, a2, a3, a4);
  return result;
}
