/*
 * XREFs of sub_18020F56C @ 0x18020F56C
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1802430B0 @ 0x1802430B0 (sub_1802430B0.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_1804475B0 @ 0x1804475B0 (sub_1804475B0.c)
 *     sub_180447720 @ 0x180447720 (sub_180447720.c)
 *     sub_1804481B0 @ 0x1804481B0 (sub_1804481B0.c)
 *     sub_180520390 @ 0x180520390 (sub_180520390.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F56C(const OLECHAR *a1)
{
  int v2; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&stru_18062F218, 0LL, 1u, &stru_180627AD8, &v5);
  if ( v2 >= 0 )
  {
    v2 = sub_1800AA39C(a1, &bstrString);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)v5 + 24LL))(v5, bstrString);
      SysFreeString(bstrString);
    }
  }
  sub_1800056F0((__int64 *)&v5);
  return (unsigned int)v2;
}
