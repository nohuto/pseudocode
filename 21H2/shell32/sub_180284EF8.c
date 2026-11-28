/*
 * XREFs of sub_180284EF8 @ 0x180284EF8
 * Callers:
 *     sub_1802827A0 @ 0x1802827A0 (sub_1802827A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     sub_180103598 @ 0x180103598 (sub_180103598.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272314 @ 0x180272314 (sub_180272314.c)
 *     sub_180272814 @ 0x180272814 (sub_180272814.c)
 *     sub_18027D42C @ 0x18027D42C (sub_18027D42C.c)
 *     sub_18027F084 @ 0x18027F084 (sub_18027F084.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180284EF8(__int64 a1)
{
  int v2; // eax
  char **v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  char **v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  if ( !*(_BYTE *)(a1 + 28) )
  {
    if ( !*(_BYTE *)(a1 + 29) )
    {
      v7 = 0LL;
      v2 = sub_180272314(&pszStart, &pszStart, &pszStart, &v7);
      v3 = v7;
      if ( v2 >= 0 )
      {
        v9 = 0LL;
        if ( (int)sub_18027F084(*(_QWORD *)(a1 + 8), (__int64)v7, *(_QWORD *)(a1 + 40), (__int64)&unk_180623D58, &v9) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, &v8) >= 0
            && (int)sub_180103598(v8, (void **)(a1 + 48)) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(
                  *(_QWORD *)(a1 + 48),
                  1LL,
                  a1 + 56,
                  0LL) )
          {
            *(_BYTE *)(a1 + 30) = 1;
          }
          sub_1800056F0(&v8);
        }
        sub_1800056F0(&v9);
      }
      if ( v3 )
        sub_180272814((__int64)v3);
    }
    if ( !*(_BYTE *)(a1 + 30) && sub_180035524((__int64 *)(a1 + 64), 1LL) )
    {
      v8 = 0LL;
      if ( (int)sub_18027D42C(v4, &v8) >= 0 )
      {
        v5 = sub_1800FE694((__int64 *)(a1 + 64), v8);
        v6 = v8;
        if ( v5 >= 0 )
          v6 = 0LL;
        v8 = v6;
      }
      sub_1800056F0(&v8);
    }
    *(_BYTE *)(a1 + 28) = 1;
  }
}
