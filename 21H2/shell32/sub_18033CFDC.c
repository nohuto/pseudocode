/*
 * XREFs of sub_18033CFDC @ 0x18033CFDC
 * Callers:
 *     sub_18033CE40 @ 0x18033CE40 (sub_18033CE40.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18033D088 @ 0x18033D088 (sub_18033D088.c)
 */

__int64 __fastcall sub_18033CFDC(__int64 a1)
{
  unsigned int v2; // edi
  LPVOID v3; // rax
  void *v4; // rbx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_1800B8AC0(0x1000uLL);
  v4 = v3;
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, v3, 4096LL, &v6) >= 0 )
      v2 = sub_18033D088(v4, v6);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL, 0LL, 0LL);
    sub_180069DF0(v4);
  }
  return v2;
}
