/*
 * XREFs of sub_18005FCA4 @ 0x18005FCA4
 * Callers:
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 * Callees:
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800CB7B4 @ 0x1800CB7B4 (sub_1800CB7B4.c)
 *     sub_1800D01A4 @ 0x1800D01A4 (sub_1800D01A4.c)
 */

__int64 __fastcall sub_18005FCA4(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx

  SHCORE_131(6LL);
  if ( (a2 & 0x10) != 0 )
    sub_1800D01A4(a1, 1LL);
  v4 = *(_DWORD *)(a1 + 656);
  sub_1800BBDBC(a1, v4);
  *(_DWORD *)(a1 + 656) = v4;
  sub_1800CB7B4(a1, (a2 >> 2) & 1, 1LL);
  return IsPathSharedW(&pszStart, 1LL);
}
