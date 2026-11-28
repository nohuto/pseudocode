/*
 * XREFs of sub_18005E5F0 @ 0x18005E5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005E5F0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !(unsigned __int8)sub_18005E6AC(a2) )
    return 1LL;
  v8 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  sub_180018090(&v8);
  v5 = v4(a2, &v8);
  v6 = v5;
  if ( v5 < 0 )
    sub_1800D1940(retaddr, 167LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v5);
  else
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v8 + 56LL))(
           v8,
           *(_QWORD *)(a1 + 16),
           0x10000000LL,
           v9);
  sub_180018090(&v8);
  return v6;
}
