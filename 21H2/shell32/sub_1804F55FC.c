/*
 * XREFs of sub_1804F55FC @ 0x1804F55FC
 * Callers:
 *     sub_1804F2E34 @ 0x1804F2E34 (sub_1804F2E34.c)
 *     sub_1804F33EC @ 0x1804F33EC (sub_1804F33EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F55FC(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
