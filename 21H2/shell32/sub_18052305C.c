/*
 * XREFs of sub_18052305C @ 0x18052305C
 * Callers:
 *     sub_1805117A4 @ 0x1805117A4 (sub_1805117A4.c)
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 *     sub_180523BA4 @ 0x180523BA4 (sub_180523BA4.c)
 *     sub_180523C58 @ 0x180523C58 (sub_180523C58.c)
 *     sub_180523D20 @ 0x180523D20 (sub_180523D20.c)
 *     sub_180523DF0 @ 0x180523DF0 (sub_180523DF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052305C(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
