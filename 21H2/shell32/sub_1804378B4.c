/*
 * XREFs of sub_1804378B4 @ 0x1804378B4
 * Callers:
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804378B4(__int64 a1, const OLECHAR *a2)
{
  LPVOID v3; // rdi
  void (__fastcall *v4)(LPVOID, OLECHAR *); // rsi
  OLECHAR *v5; // [rsp+30h] [rbp-28h]
  LPVOID v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( CoCreateInstance(&stru_18062F218, 0LL, 0x17u, &stru_180627AD8, &v6) >= 0 )
  {
    v3 = v6;
    v4 = *(void (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)v6 + 40LL);
    v5 = SysAllocString(a2);
    v4(v3, v5);
    SysFreeString(v5);
  }
  sub_1800056F0((__int64 *)&v6);
}
