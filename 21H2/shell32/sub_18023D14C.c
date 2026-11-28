/*
 * XREFs of sub_18023D14C @ 0x18023D14C
 * Callers:
 *     sub_1801F01A8 @ 0x1801F01A8 (sub_1801F01A8.c)
 *     sub_180299320 @ 0x180299320 (sub_180299320.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023D14C(PCWSTR pszPathIn, __int64 a2, _WORD *a3)
{
  unsigned int v5; // ebx
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 0;
  *a3 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Desktop.ini") < 0 )
    return 0LL;
  LOBYTE(v5) = (unsigned int)SHGetIniStringW(L".ShellClassInfo", a2, a3, 260LL, pszPathOut) != 0;
  return v5;
}
