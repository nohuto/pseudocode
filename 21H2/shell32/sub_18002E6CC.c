/*
 * XREFs of sub_18002E6CC @ 0x18002E6CC
 * Callers:
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180295A9C @ 0x180295A9C (sub_180295A9C.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_18002E6CC(__int64 a1, __int64 a2)
{
  bool v3; // di
  int (__fastcall *v5)(__int64, void *, _WORD **); // rbx
  unsigned int EffectivePackageStatusForUser; // eax
  int v7; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+24h] [rbp-2Ch] BYREF
  _WORD *v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+18h]

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, void *, int *))(*(_QWORD *)a2 + 144LL))(a2, &unk_180626730, &v8) >= 0 )
  {
    v3 = 0;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        v5 = *(int (__fastcall **)(__int64, void *, _WORD **))(*(_QWORD *)a2 + 136LL);
        sub_180055200(&v9);
        v10 = -1LL;
        v11 = -1LL;
        if ( v5(a2, &unk_1806266D0, &v9) >= 0 && v9 && *v9 )
        {
          v7 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, v9, &v7);
          if ( EffectivePackageStatusForUser )
            sub_180295A9C(retaddr, 1004LL, "shell\\shell32\\taskbandpin.cpp", EffectivePackageStatusForUser);
          else
            v3 = (v7 & 0x33BF) == 0;
        }
        sub_180055200(&v9);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
