/*
 * XREFs of sub_180451F8C @ 0x180451F8C
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_180454344 @ 0x180454344 (sub_180454344.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180451C2C @ 0x180451C2C (sub_180451C2C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180451F8C(__int64 a1, int a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 1048);
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 208LL);
  v5 = sub_180451C2C(a1, a2);
  if ( v4(v3, 1LL, v5, v7) >= 0 )
  {
    v6 = 0LL;
    if ( (int)sub_1800C2658(a1, &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 0LL, v7, 0LL);
    sub_1800056F0(&v6);
  }
}
