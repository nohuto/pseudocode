/*
 * XREFs of sub_1800265E0 @ 0x1800265E0
 * Callers:
 *     sub_18002653C @ 0x18002653C (sub_18002653C.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_1800265E0(__int64 a1)
{
  bool v1; // bl
  __int64 v3[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+40h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  v3[0] = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  pvar.vt = 0;
  v4 = xmmword_1806269E8;
  v5 = 30;
  v1 = (int)sub_18002667C(v3, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  sub_180020794(v3);
  return v1;
}
