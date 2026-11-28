/*
 * XREFs of sub_180570860 @ 0x180570860
 * Callers:
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 *     sub_180572370 @ 0x180572370 (sub_180572370.c)
 *     sub_1805741C0 @ 0x1805741C0 (sub_1805741C0.c)
 * Callees:
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 *     sub_180562C70 @ 0x180562C70 (sub_180562C70.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 */

void __fastcall sub_180570860(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 368) & 4) != 0 && (*(_DWORD *)(a1 + 496) & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 512) |= 1u;
    sub_180572A00(a1);
    sub_1805728F4(a1);
    if ( !(unsigned int)sub_18056DF04(a1, 0LL, 0x35u, 0LL, 0LL) )
      sub_18004E858((__int64 *)(a1 + 376));
    sub_180562C70(a1);
  }
}
