/*
 * XREFs of sub_18005832C @ 0x18005832C
 * Callers:
 *     sub_180058160 @ 0x180058160 (sub_180058160.c)
 *     sub_180058280 @ 0x180058280 (sub_180058280.c)
 *     sub_1800582B0 @ 0x1800582B0 (sub_1800582B0.c)
 *     sub_1800BD63C @ 0x1800BD63C (sub_1800BD63C.c)
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 *     sub_180222BBC @ 0x180222BBC (sub_180222BBC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005832C(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  v4 = -2147467263;
  v5 = *(_QWORD *)(a1 + 560);
  if ( v5 )
  {
    sub_18000BBA0(&v7, v5);
    if ( *(_QWORD *)(v3 + 520) )
      v3 = *(_QWORD *)(v3 + 520);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v3, a2);
    sub_1800056F0(&v7);
  }
  return v4;
}
