/*
 * XREFs of sub_18045A4EC @ 0x18045A4EC
 * Callers:
 *     sub_18045A7A0 @ 0x18045A7A0 (sub_18045A7A0.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_7 @ 0x180576680 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_7.c)
 * Callees:
 *     sub_1802097F4 @ 0x1802097F4 (sub_1802097F4.c)
 */

void __fastcall sub_18045A4EC(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EB3F8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( *(_QWORD *)(a1 + 88) )
    sub_1802097F4((void **)(a1 + 88));
}
