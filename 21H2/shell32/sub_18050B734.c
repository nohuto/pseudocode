/*
 * XREFs of sub_18050B734 @ 0x18050B734
 * Callers:
 *     sub_18050AC1C @ 0x18050AC1C (sub_18050AC1C.c)
 *     sub_18050BFE8 @ 0x18050BFE8 (sub_18050BFE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050B734(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
    *a1 = 0LL;
  return 0LL;
}
