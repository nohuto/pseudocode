/*
 * XREFs of sub_1800298D4 @ 0x1800298D4
 * Callers:
 *     sub_18002960C @ 0x18002960C (sub_18002960C.c)
 *     sub_1802A667C @ 0x1802A667C (sub_1802A667C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180029948 @ 0x180029948 (sub_180029948.c)
 *     sub_1800299F0 @ 0x1800299F0 (sub_1800299F0.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6138 @ 0x1802A6138 (sub_1802A6138.c)
 *     sub_1802A6A60 @ 0x1802A6A60 (sub_1802A6A60.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_1800298D4(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  _QWORD v12[5]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF

  LOBYTE(a2) = 1;
  sub_180029948(&unk_180706C30, a2);
  if ( !(unsigned __int8)sub_1800299F0() || !a1 )
    return 0;
  v8 = 0LL;
  if ( (**a1)(a1, &unk_180657180, &v8) < 0 )
  {
LABEL_10:
    sub_1800056F0(&v8);
    return 0;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = v8;
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL);
  sub_180055200(&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( v5(v4, &v9) < 0 )
  {
LABEL_9:
    sub_180055200(&v9);
    goto LABEL_10;
  }
  v12[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v12[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v12[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v12[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v12[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v6 = v12;
  while ( 1 )
  {
    v7 = *v6;
    if ( (unsigned int)sub_1802A6A60(&v9, v7, -1LL) == 2 )
      break;
    if ( ++v6 == &v13 )
      goto LABEL_9;
  }
  sub_1802A6138(&v7);
  sub_180055200(&v9);
  sub_1800056F0(&v8);
  return 1;
}
