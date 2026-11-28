/*
 * XREFs of sub_180490224 @ 0x180490224
 * Callers:
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180490224(__int64 a1, int a2)
{
  __int64 v2; // rbp
  int v4; // ecx
  bool v5; // dl
  __int64 v6; // rbx
  int v7; // esi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-2Ch] BYREF

  v2 = a2;
  sub_1802AF584(&v9, (__int64 *)(a1 + 8 * (a2 + 2LL * a2 + 67)));
  v4 = *(_DWORD *)(56 * v2 + a1 + 608);
  *(_DWORD *)(a1 + 400) = v4;
  v10 = 1;
  v11 = 1;
  if ( v4 )
  {
    v6 = v9;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v10);
    if ( v7 < 0 )
      goto LABEL_8;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, 2LL, &v11);
    if ( v7 < 0 )
      goto LABEL_8;
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 1);
    v5 = 1;
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), 0);
    v5 = 0;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 312), v5);
  v7 = sub_18048D684(a1, v2, 1LL, v10);
  if ( v7 >= 0 )
    v7 = sub_18048D684(a1, v2, 2LL, v11);
LABEL_8:
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
