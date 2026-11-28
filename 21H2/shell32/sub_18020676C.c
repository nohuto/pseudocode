/*
 * XREFs of sub_18020676C @ 0x18020676C
 * Callers:
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18020676C(__int64 a1, int a2, __int64 a3)
{
  _WORD *v4; // rcx

  *(_QWORD *)(a1 + 172) = 0LL;
  *(_BYTE *)(a1 + 180) = 0;
  v4 = (_WORD *)(a1 + 12);
  *(_QWORD *)a1 = off_1805D67A0;
  *v4 = 0;
  *(_DWORD *)(a1 + 8) = a2;
  if ( a3 )
    sub_180092E30(v4, 80LL, a3);
  return a1;
}
