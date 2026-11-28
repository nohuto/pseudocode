/*
 * XREFs of sub_1802D3A08 @ 0x1802D3A08
 * Callers:
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800F9FA8 @ 0x1800F9FA8 (sub_1800F9FA8.c)
 *     sub_1802D379C @ 0x1802D379C (sub_1802D379C.c)
 *     sub_1802D3AB0 @ 0x1802D3AB0 (sub_1802D3AB0.c)
 */

__int64 __fastcall sub_1802D3A08(_QWORD *a1, int a2, __int64 (__fastcall *a3)(__int64, __int64), __int64 a4)
{
  if ( a2 != 1 && a2 != 4 )
  {
    if ( (unsigned int)sub_1802D3AB0(*(_QWORD *)(a1[14] + 8LL)) )
    {
      a1[2] = 1081LL;
      a1[5] = sub_1802D6230;
      sub_1802D379C((__int64)a1, a3, a4);
    }
    if ( !SHRestricted(REST_NOHARDWARETAB) && !(unsigned int)sub_1800F9FA8() )
    {
      a1[2] = 1088LL;
      a1[5] = sub_1802D6510;
      sub_1802D379C((__int64)a1, a3, a4);
    }
  }
  return 0LL;
}
