/*
 * XREFs of sub_18007AE20 @ 0x18007AE20
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180451950 @ 0x180451950 (sub_180451950.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18007AE20(__int64 a1)
{
  void *v2; // rcx

  if ( (*(_DWORD *)(a1 + 888) & 0x200) != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 912) + 872LL))(*(_QWORD *)(a1 + 912));
  v2 = *(void **)(a1 + 176);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180455380, 0LL);
    *(_QWORD *)(a1 + 176) = 0LL;
  }
}
