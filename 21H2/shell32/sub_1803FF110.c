/*
 * XREFs of sub_1803FF110 @ 0x1803FF110
 * Callers:
 *     sub_180403F90 @ 0x180403F90 (sub_180403F90.c)
 *     sub_180403FEC @ 0x180403FEC (sub_180403FEC.c)
 *     sub_180424F9C @ 0x180424F9C (sub_180424F9C.c)
 *     sub_1804254E0 @ 0x1804254E0 (sub_1804254E0.c)
 *     sub_180540C78 @ 0x180540C78 (sub_180540C78.c)
 *     sub_180541088 @ 0x180541088 (sub_180541088.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_1803FF110(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
