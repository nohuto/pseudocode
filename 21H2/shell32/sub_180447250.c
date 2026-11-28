/*
 * XREFs of sub_180447250 @ 0x180447250
 * Callers:
 *     sub_180446F6C @ 0x180446F6C (sub_180446F6C.c)
 *     sub_1804474E0 @ 0x1804474E0 (sub_1804474E0.c)
 *     sub_180447510 @ 0x180447510 (sub_180447510.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180447250(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)(a1 + 320);
  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  return sub_180034C40(v1);
}
