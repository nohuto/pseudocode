/*
 * XREFs of sub_1800EF314 @ 0x1800EF314
 * Callers:
 *     sub_180003CEC @ 0x180003CEC (sub_180003CEC.c)
 *     sub_1800EF1F0 @ 0x1800EF1F0 (sub_1800EF1F0.c)
 *     sub_18024DEAC @ 0x18024DEAC (sub_18024DEAC.c)
 * Callees:
 *     sub_1800EF378 @ 0x1800EF378 (sub_1800EF378.c)
 */

__int64 __fastcall sub_1800EF314(__int64 a1, WCHAR *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)sub_1800EF378(a1, 0LL, a2, 260LL) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
