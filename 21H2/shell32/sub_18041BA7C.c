/*
 * XREFs of sub_18041BA7C @ 0x18041BA7C
 * Callers:
 *     sub_18041B100 @ 0x18041B100 (sub_18041B100.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18041BA7C(__int64 a1, __int64 a2)
{
  char v3; // bp
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v8 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 40LL);
  sub_18001757C(&v8);
  if ( v5(v4, a2, &v8) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, v9) )
    {
      v6 = v9[0] - 0x11D71F5E49D2F9CFLL;
      if ( v9[0] == 0x11D71F5E49D2F9CFLL )
        v6 = v9[1] - 0x5C43845B0600D3A6LL;
      if ( !v6 )
      {
        v3 = 1;
        break;
      }
    }
  }
  sub_18001757C(&v8);
  return v3;
}
