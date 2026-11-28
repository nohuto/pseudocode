/*
 * XREFs of sub_1802CEF34 @ 0x1802CEF34
 * Callers:
 *     sub_1802CF0B8 @ 0x1802CF0B8 (sub_1802CF0B8.c)
 *     sub_180506A50 @ 0x180506A50 (sub_180506A50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802CEF34(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // edi

  *a3 = 0;
  v5 = SHCORE_126(a1, L"LocalizedString", a3, 260LL);
  if ( v5 < 0 || !*a3 )
    return (unsigned int)SHCORE_126(a1, &pszStart, a3, 260LL);
  return (unsigned int)v5;
}
