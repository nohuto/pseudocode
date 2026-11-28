/*
 * XREFs of SHGetPathFromIDListEx @ 0x180051F70
 * Callers:
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D358 @ 0x18002D358 (sub_18002D358.c)
 *     sub_1800F321C @ 0x1800F321C (sub_1800F321C.c)
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 *     sub_18020DBA4 @ 0x18020DBA4 (sub_18020DBA4.c)
 *     SHGetPathFromIDListA @ 0x18023F390 (SHGetPathFromIDListA.c)
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     sub_18027B0AC @ 0x18027B0AC (sub_18027B0AC.c)
 *     sub_180296FFC @ 0x180296FFC (sub_180296FFC.c)
 *     sub_180299E34 @ 0x180299E34 (sub_180299E34.c)
 *     sub_18029A040 @ 0x18029A040 (sub_18029A040.c)
 *     sub_18029A328 @ 0x18029A328 (sub_18029A328.c)
 *     sub_18029A408 @ 0x18029A408 (sub_18029A408.c)
 *     sub_18029AA64 @ 0x18029AA64 (sub_18029AA64.c)
 *     sub_18029ADBC @ 0x18029ADBC (sub_18029ADBC.c)
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_18037D910 @ 0x18037D910 (sub_18037D910.c)
 *     sub_18037FE3C @ 0x18037FE3C (sub_18037FE3C.c)
 *     sub_1803834C0 @ 0x1803834C0 (sub_1803834C0.c)
 *     sub_1803E65C8 @ 0x1803E65C8 (sub_1803E65C8.c)
 *     sub_1803EC900 @ 0x1803EC900 (sub_1803EC900.c)
 *     sub_1803EE2CC @ 0x1803EE2CC (sub_1803EE2CC.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_180495A18 @ 0x180495A18 (sub_180495A18.c)
 *     sub_180497118 @ 0x180497118 (sub_180497118.c)
 *     sub_18049BB88 @ 0x18049BB88 (sub_18049BB88.c)
 *     sub_1804EBB4C @ 0x1804EBB4C (sub_1804EBB4C.c)
 *     sub_1804ED7D8 @ 0x1804ED7D8 (sub_1804ED7D8.c)
 *     sub_180531DC8 @ 0x180531DC8 (sub_180531DC8.c)
 *     sub_180533804 @ 0x180533804 (sub_180533804.c)
 *     sub_180550818 @ 0x180550818 (sub_180550818.c)
 *     sub_180551678 @ 0x180551678 (sub_180551678.c)
 *     sub_180556330 @ 0x180556330 (sub_180556330.c)
 *     sub_18055BB70 @ 0x18055BB70 (sub_18055BB70.c)
 * Callees:
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  __int64 v4; // rbp
  int v6; // edi

  v4 = cchPath;
  if ( !cchPath )
    return 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v6 = SHELL32_853((void *)pidl);
  if ( v6 >= 0 )
    v6 = sub_180092E30(pszPath, v4, 0LL);
  return v6 >= 0;
}
