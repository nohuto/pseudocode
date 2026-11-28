/*
 * XREFs of sub_180561620 @ 0x180561620
 * Callers:
 *     sub_18056073C @ 0x18056073C (sub_18056073C.c)
 *     sub_1805618A0 @ 0x1805618A0 (sub_1805618A0.c)
 *     sub_180561AD0 @ 0x180561AD0 (sub_180561AD0.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 *     sub_1805643C0 @ 0x1805643C0 (sub_1805643C0.c)
 *     sub_1805644E8 @ 0x1805644E8 (sub_1805644E8.c)
 *     sub_180564B6C @ 0x180564B6C (sub_180564B6C.c)
 *     sub_18056F188 @ 0x18056F188 (sub_18056F188.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 *     sub_180570904 @ 0x180570904 (sub_180570904.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_180572588 @ 0x180572588 (sub_180572588.c)
 *     sub_180573030 @ 0x180573030 (sub_180573030.c)
 *     sub_180573180 @ 0x180573180 (sub_180573180.c)
 *     sub_1805735D0 @ 0x1805735D0 (sub_1805735D0.c)
 *     sub_180573610 @ 0x180573610 (sub_180573610.c)
 *     sub_180573720 @ 0x180573720 (sub_180573720.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_180573C70 @ 0x180573C70 (sub_180573C70.c)
 *     sub_180573FB0 @ 0x180573FB0 (sub_180573FB0.c)
 *     sub_180574030 @ 0x180574030 (sub_180574030.c)
 *     sub_180574120 @ 0x180574120 (sub_180574120.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180561620(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
