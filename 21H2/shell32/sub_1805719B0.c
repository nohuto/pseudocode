/*
 * XREFs of sub_1805719B0 @ 0x1805719B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 *     sub_1804AD448 @ 0x1804AD448 (sub_1804AD448.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180564DE8 @ 0x180564DE8 (sub_180564DE8.c)
 *     sub_18056DF04 @ 0x18056DF04 (sub_18056DF04.c)
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 *     sub_180571360 @ 0x180571360 (sub_180571360.c)
 *     sub_180572A60 @ 0x180572A60 (sub_180572A60.c)
 *     sub_180572C00 @ 0x180572C00 (sub_180572C00.c)
 */

__int64 __fastcall sub_1805719B0(__int64 a1, int a2)
{
  int *v2; // rbx
  __int64 result; // rax

  if ( a2 == 1 )
  {
    v2 = *(int **)(a1 + 280);
    sub_1805552FC((void **)(a1 + 272));
    sub_180564DE8(a1, v2);
    sub_1804AD448((__int64)v2);
    *(_DWORD *)(a1 + 368) |= 0x100000u;
    sub_180572A60(a1);
    sub_18004E858((__int64 *)(a1 + 376));
    sub_180572C00(a1, 1LL);
    sub_180571360(a1);
    if ( (*(_BYTE *)(a1 + 368) & 2) != 0 )
      sub_180570860(a1);
    return sub_18056DF04(a1, 0LL, 0x37u, 0LL, 0LL);
  }
  return result;
}
