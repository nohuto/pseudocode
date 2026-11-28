/*
 * XREFs of sub_180008350 @ 0x180008350
 * Callers:
 *     sub_1800079E0 @ 0x1800079E0 (sub_1800079E0.c)
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 *     sub_180008100 @ 0x180008100 (sub_180008100.c)
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180008350(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ecx
  int v4; // eax

  v1 = *(_QWORD *)(a1 + 184);
  if ( !v1 )
    return 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  v2 = 1;
  if ( v4 != 1 )
    return 0;
  return v2;
}
