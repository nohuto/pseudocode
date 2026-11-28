/*
 * XREFs of sub_1800BFE78 @ 0x1800BFE78
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_18007B0CC @ 0x18007B0CC (sub_18007B0CC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18007B374 @ 0x18007B374 (sub_18007B374.c)
 *     sub_1800BF8DC @ 0x1800BF8DC (sub_1800BF8DC.c)
 *     sub_1800C0220 @ 0x1800C0220 (sub_1800C0220.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800BFE78(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int i; // ebx
  __int64 v4; // r8
  __int64 v5; // rax
  int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+50h] [rbp-30h]
  _QWORD v10[2]; // [rsp+58h] [rbp-28h] BYREF
  int v11; // [rsp+68h] [rbp-18h]

  sub_1800BF8DC(a1, 0);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1048) + 120LL))(
         *(_QWORD *)(a1 + 1048),
         1LL,
         &stru_180618118,
         &v7) >= 0 )
  {
    v2 = sub_18007B374(a1);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    while ( (--v2 & 0x80000000) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 536LL))(*(_QWORD *)(a1 + 912), v2);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 1048) + 208LL))(
      *(_QWORD *)(a1 + 1048),
      0LL,
      0LL,
      v10);
    for ( i = 0; (int)i < v6; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, i, v8) >= 0 )
      {
        if ( v9 != v11 )
          goto LABEL_8;
        v5 = v8[0] - v10[0];
        if ( v8[0] == v10[0] )
          v5 = v8[1] - v10[1];
        if ( v5 )
LABEL_8:
          v4 = i;
        else
          v4 = 0LL;
        sub_1800C0220(a1, v8, v4, i);
      }
    }
  }
  sub_1800BF8DC(a1, 1);
  sub_1800056F0(&v7);
}
