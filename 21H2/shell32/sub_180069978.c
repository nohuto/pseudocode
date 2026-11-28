/*
 * XREFs of sub_180069978 @ 0x180069978
 * Callers:
 *     sub_18004A050 @ 0x18004A050 (sub_18004A050.c)
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E2958 @ 0x1800E2958 (sub_1800E2958.c)
 *     sub_180101570 @ 0x180101570 (sub_180101570.c)
 *     sub_180101670 @ 0x180101670 (sub_180101670.c)
 *     sub_1801E5EBC @ 0x1801E5EBC (sub_1801E5EBC.c)
 *     sub_1801E6670 @ 0x1801E6670 (sub_1801E6670.c)
 *     sub_1801FC090 @ 0x1801FC090 (sub_1801FC090.c)
 *     sub_18022A808 @ 0x18022A808 (sub_18022A808.c)
 *     sub_18022CFD0 @ 0x18022CFD0 (sub_18022CFD0.c)
 *     sub_1802D9364 @ 0x1802D9364 (sub_1802D9364.c)
 *     sub_1802D9CB0 @ 0x1802D9CB0 (sub_1802D9CB0.c)
 *     sub_180313700 @ 0x180313700 (sub_180313700.c)
 *     sub_180313818 @ 0x180313818 (sub_180313818.c)
 *     sub_1803139AC @ 0x1803139AC (sub_1803139AC.c)
 *     sub_180313B08 @ 0x180313B08 (sub_180313B08.c)
 *     sub_180313DF0 @ 0x180313DF0 (sub_180313DF0.c)
 *     sub_180313E90 @ 0x180313E90 (sub_180313E90.c)
 *     sub_180313F30 @ 0x180313F30 (sub_180313F30.c)
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_180355A40 @ 0x180355A40 (sub_180355A40.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 *     sub_180356F84 @ 0x180356F84 (sub_180356F84.c)
 *     sub_18035C690 @ 0x18035C690 (sub_18035C690.c)
 *     sub_1803A8DD0 @ 0x1803A8DD0 (sub_1803A8DD0.c)
 *     sub_1803CBF70 @ 0x1803CBF70 (sub_1803CBF70.c)
 *     sub_1803DF238 @ 0x1803DF238 (sub_1803DF238.c)
 *     sub_18049FF8C @ 0x18049FF8C (sub_18049FF8C.c)
 *     sub_18053D120 @ 0x18053D120 (sub_18053D120.c)
 *     sub_180561FE0 @ 0x180561FE0 (sub_180561FE0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180069978(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, __int64)
{
  __int64 (__fastcall *result)(__int64, _QWORD, __int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_180700CA8;
  if ( qword_180700CA8 == -1 )
  {
    sub_180076DF8(&qword_180700CA8, 413LL);
    result = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_180700CA8;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))result(a1, a2, a3, a4);
  return result;
}
