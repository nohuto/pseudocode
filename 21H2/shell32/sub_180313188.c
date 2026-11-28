/*
 * XREFs of sub_180313188 @ 0x180313188
 * Callers:
 *     sub_180314DD0 @ 0x180314DD0 (sub_180314DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HFONT __fastcall sub_180313188(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0LL;
  if ( a2 && GetObjectW(a2, 92, &pv) )
  {
    pv.lfUnderline = 1;
    return CreateFontIndirectW(&pv);
  }
  return (HFONT)v2;
}
