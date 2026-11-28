/*
 * XREFs of sub_180596ED8 @ 0x180596ED8
 * Callers:
 *     sub_180596E44 @ 0x180596E44 (sub_180596E44.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180596F3C @ 0x180596F3C (sub_180596F3C.c)
 */

_QWORD *__fastcall sub_180596ED8(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_180596F3C();
  v4 = qword_180701B38;
  *a1 = &off_1805F6390;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a1 = &off_1805F6368;
  a1[3] = a2;
  sub_18001C714(a1 + 3);
  return a1;
}
