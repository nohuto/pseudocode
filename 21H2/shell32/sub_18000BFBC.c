/*
 * XREFs of sub_18000BFBC @ 0x18000BFBC
 * Callers:
 *     sub_18000BEA0 @ 0x18000BEA0 (sub_18000BEA0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_18000BEA0 @ 0x18000BEA0 (sub_18000BEA0.c)
 *     sub_18000C194 @ 0x18000C194 (sub_18000C194.c)
 *     sub_18000C268 @ 0x18000C268 (sub_18000C268.c)
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18000BFBC(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  const WCHAR **v6; // rdi
  const WCHAR **v7; // rbx
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 201) )
  {
    *(_BYTE *)(a1 + 201) = 1;
    pv = 0LL;
    if ( *(_BYTE *)(a1 + 200) )
    {
      v3 = *(_QWORD *)(a1 + 48);
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      v5 = sub_180086AE0(a1, a2, v3, v4);
    }
    else
    {
      v5 = sub_18000BEA0(a1 + 8, 34013210LL, 0LL, &pv);
    }
    if ( v5 >= 0 )
    {
      v6 = (const WCHAR **)(a1 + 208);
      sub_18000C268(pv, L"FriendlyAppName", a1 + 208);
      v7 = (const WCHAR **)(a1 + 216);
      sub_18000C268(pv, L"ApplicationCompany", v7);
      if ( !*v6 )
        sub_18000C194(pv, L"FriendlyAppName", v6);
      if ( !*v7 )
        sub_18000C194(pv, L"ApplicationCompany", v7);
      if ( !*v6 || !*v7 )
      {
        v10 = 0LL;
        if ( (int)sub_18000C634((PCWSTR)pv) >= 0 )
        {
          if ( !*v6
            && (*(int (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v10 + 136LL))(
                 v10,
                 &qword_1806181E8,
                 v6) < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v10 + 40LL))(v10, 0LL, v6);
          }
          if ( !*v7 )
            (*(void (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v10 + 136LL))(
              v10,
              &qword_180618230,
              v7);
          sub_18000BDF0((__int64)pv, (__int64)L"FriendlyAppName", *v6);
          sub_18000BDF0((__int64)pv, (__int64)L"ApplicationCompany", *v7);
        }
        sub_1800056F0(&v10);
      }
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
}
