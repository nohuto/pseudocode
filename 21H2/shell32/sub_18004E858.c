/*
 * XREFs of sub_18004E858 @ 0x18004E858
 * Callers:
 *     sub_18004E390 @ 0x18004E390 (sub_18004E390.c)
 *     sub_18004E45C @ 0x18004E45C (sub_18004E45C.c)
 *     sub_18056D080 @ 0x18056D080 (sub_18056D080.c)
 *     sub_18056E490 @ 0x18056E490 (sub_18056E490.c)
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_1805730E0 @ 0x1805730E0 (sub_1805730E0.c)
 *     sub_1805741C0 @ 0x1805741C0 (sub_1805741C0.c)
 *     sub_180575A60 @ 0x180575A60 (sub_180575A60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004E858(__int64 *a1)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a1[2] )
  {
    v2 = *a1;
    *((_DWORD *)a1 + 30) |= 0x100u;
    result = (*(__int64 (**)(void))(v2 + 144))();
    *((_DWORD *)a1 + 30) &= ~0x100u;
  }
  return result;
}
