/*
 * XREFs of sub_18001B7FC @ 0x18001B7FC
 * Callers:
 *     sub_18001B684 @ 0x18001B684 (sub_18001B684.c)
 *     sub_18051EEF8 @ 0x18051EEF8 (sub_18051EEF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B7FC(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B1A50;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
