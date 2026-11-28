/*
 * XREFs of sub_18000B75C @ 0x18000B75C
 * Callers:
 *     sub_18000B670 @ 0x18000B670 (sub_18000B670.c)
 *     sub_18002BFA0 @ 0x18002BFA0 (sub_18002BFA0.c)
 *     sub_18030D020 @ 0x18030D020 (sub_18030D020.c)
 *     sub_18030F65C @ 0x18030F65C (sub_18030F65C.c)
 *     sub_18035D5B0 @ 0x18035D5B0 (sub_18035D5B0.c)
 *     sub_18035E1C0 @ 0x18035E1C0 (sub_18035E1C0.c)
 *     sub_18035E91C @ 0x18035E91C (sub_18035E91C.c)
 *     sub_18035EB98 @ 0x18035EB98 (sub_18035EB98.c)
 *     sub_18042E61C @ 0x18042E61C (sub_18042E61C.c)
 *     sub_180431FB0 @ 0x180431FB0 (sub_180431FB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000B75C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 40LL))(a1, &v4);
  v2 = 0;
  if ( v1 < 0 || v4 )
    return 1;
  return v2;
}
