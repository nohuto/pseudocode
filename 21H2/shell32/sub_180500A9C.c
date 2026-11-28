/*
 * XREFs of sub_180500A9C @ 0x180500A9C
 * Callers:
 *     sub_18050061C @ 0x18050061C (sub_18050061C.c)
 *     sub_1805006EC @ 0x1805006EC (sub_1805006EC.c)
 * Callees:
 *     sub_180505EEC @ 0x180505EEC (sub_180505EEC.c)
 */

__int64 __fastcall sub_180500A9C(unsigned int *a1, __int64 a2, __int64 a3)
{
  return (unsigned __int8)sub_180505EEC(a2, a3, *a1) != 0 ? -1 : 1;
}
