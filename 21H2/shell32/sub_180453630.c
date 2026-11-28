/*
 * XREFs of sub_180453630 @ 0x180453630
 * Callers:
 *     sub_1804525BC @ 0x1804525BC (sub_1804525BC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020DFC0 @ 0x18020DFC0 (sub_18020DFC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180453630(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v5[24]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 936) + 24LL))(
         *(_QWORD *)(a1 + 936),
         &unk_1806210F0,
         &v4) >= 0 )
  {
    sub_18020DFC0(v4, (__int64)v5, &v3);
    v1 = sub_18002641C((__int64)v5);
  }
  sub_1800056F0(&v4);
  return v1;
}
