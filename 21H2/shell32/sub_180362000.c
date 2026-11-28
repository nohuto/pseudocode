/*
 * XREFs of sub_180362000 @ 0x180362000
 * Callers:
 *     sub_180018600 @ 0x180018600 (sub_180018600.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 *     sub_1803621B8 @ 0x1803621B8 (sub_1803621B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180362000(__int64 a1, __int64 *a2)
{
  bool v3; // si
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  __int64 v7; // [rsp+20h] [rbp-248h] BYREF
  __int64 v8; // [rsp+28h] [rbp-240h] BYREF
  WCHAR v9[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = *a2;
  v5 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*a2 + 64LL);
  sub_180018090(&v8);
  if ( v5(v4, 0LL, &v8) >= 0 )
  {
    v7 = v8;
    sub_18001C714(&v7);
    if ( (int)sub_1803621B8(a1, &v7) >= 0 )
      v3 = (sub_1802993D0((const WCHAR *)(a1 + 104), v9, 0x104u) & 0x20000) != 0;
  }
  sub_180018090(&v8);
  return v3;
}
