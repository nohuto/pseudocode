/*
 * XREFs of sub_1802D379C @ 0x1802D379C
 * Callers:
 *     sub_1802D3A08 @ 0x1802D3A08 (sub_1802D3A08.c)
 *     sub_1802D79C0 @ 0x1802D79C0 (sub_1802D79C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057D460 @ 0x18057D460 (sub_18057D460.c)
 *     sub_18057D5DC @ 0x18057D5DC (sub_18057D5DC.c)
 */

__int64 __fastcall sub_1802D379C(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v5 = sub_18057D460(a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = a2(v5, a3);
    if ( !v7 )
      sub_18057D5DC(v6);
  }
  else
  {
    return 0;
  }
  return v7;
}
