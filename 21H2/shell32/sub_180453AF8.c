/*
 * XREFs of sub_180453AF8 @ 0x180453AF8
 * Callers:
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180450838 @ 0x180450838 (sub_180450838.c)
 *     sub_180451A70 @ 0x180451A70 (sub_180451A70.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180453AF8(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD); // r9
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( (int)sub_1800C2C04(a1, a2, &v12) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(*(_WORD *)(a3 + 32)) >> 4;
    v6 = (unsigned __int8)HIBYTE(*(_WORD *)(a3 + 36)) >> 4;
    if ( (*(_DWORD *)(a1 + 1032) & 0x8000000) == 0 )
      sub_180450838(*(_QWORD *)(a1 + 896), v12, v5);
    v11 = 0LL;
    if ( (int)sub_1800C2658(a1, &v11) >= 0 )
    {
      sub_180451A70(v11, v5);
      v8 = sub_180451A70(v7, v6);
      v10(v9, v8);
    }
    sub_1800056F0(&v11);
  }
  sub_1800056F0(&v12);
}
