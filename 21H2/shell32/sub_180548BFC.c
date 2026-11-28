/*
 * XREFs of sub_180548BFC @ 0x180548BFC
 * Callers:
 *     sub_180548234 @ 0x180548234 (sub_180548234.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     _o_bsearch @ 0x1801154A8 (_o_bsearch.c)
 */

__int64 __fastcall sub_180548BFC(__int64 a1, _WORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  wchar_t *v5; // r8
  DWORD v6; // ecx

  if ( a1 && a2 && (v3 = o_bsearch()) != 0 )
  {
    v4 = -1LL;
    v5 = (&off_1805FF860)[2 * dword_1805FF86C[4 * word_180675FE0[(v3 - (__int64)&off_1805FEAC0) >> 3]]];
    do
      ++v4;
    while ( v5[v4] );
    if ( (int)sub_1800C6D7C(a2, 85LL, (__int64)v5, v4 + 1) >= 0 )
      return (unsigned int)(v4 + 1);
    v6 = 122;
  }
  else
  {
    v6 = 87;
  }
  SetLastError(v6);
  return 0LL;
}
