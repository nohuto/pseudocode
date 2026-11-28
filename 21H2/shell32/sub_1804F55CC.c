/*
 * XREFs of sub_1804F55CC @ 0x1804F55CC
 * Callers:
 *     sub_1804F3508 @ 0x1804F3508 (sub_1804F3508.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F55CC(_OWORD *a1, _OWORD *a2)
{
  __int64 v2; // rcx

  *a1 = *a2;
  v2 = *(_QWORD *)a1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
