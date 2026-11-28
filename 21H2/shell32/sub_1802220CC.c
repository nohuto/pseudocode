/*
 * XREFs of sub_1802220CC @ 0x1802220CC
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802220CC(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = -2147467263;
  v3 = *(_QWORD *)(a1 + 560);
  if ( v3 )
  {
    sub_18000BBA0(&v5, v3);
    if ( *(_QWORD *)(v1 + 520) )
      v1 = *(_QWORD *)(v1 + 520);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, v1);
    sub_1800056F0(&v5);
  }
  return v2;
}
