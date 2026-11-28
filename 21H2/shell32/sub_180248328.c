/*
 * XREFs of sub_180248328 @ 0x180248328
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1802DA58C @ 0x1802DA58C (sub_1802DA58C.c)
 *     sub_18037C33C @ 0x18037C33C (sub_18037C33C.c)
 *     sub_180404B50 @ 0x180404B50 (sub_180404B50.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 *     sub_18057EA2C @ 0x18057EA2C (sub_18057EA2C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180248328(__int64 **a1)
{
  __int64 *v1; // rax
  __int64 v3; // rcx

  v1 = *a1;
  v3 = **a1;
  *v1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return *a1;
}
