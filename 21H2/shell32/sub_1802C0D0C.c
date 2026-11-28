/*
 * XREFs of sub_1802C0D0C @ 0x1802C0D0C
 * Callers:
 *     sub_1802C67B4 @ 0x1802C67B4 (sub_1802C67B4.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_18036C430 @ 0x18036C430 (sub_18036C430.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1802C0D0C()
{
  LPVOID v0; // rbx
  int (__fastcall *v1)(LPVOID, void *, void *, __int64 *); // rdi
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v4; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( CoCreateInstance(&stru_180629AB0, 0LL, 4u, &stru_180623550, &v4) >= 0 )
  {
    v3 = 0LL;
    v0 = v4;
    v1 = *(int (__fastcall **)(LPVOID, void *, void *, __int64 *))(*(_QWORD *)v4 + 24LL);
    sub_18001757C(&v3);
    if ( v1(v0, &unk_1806782E8, &unk_1806585D0, &v3) >= 0 )
      (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v3 + 24LL))(v3, &unk_1806372B8);
    sub_18001757C(&v3);
  }
  return sub_18001757C((__int64 *)&v4);
}
