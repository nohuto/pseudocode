/*
 * XREFs of sub_1802EF7BC @ 0x1802EF7BC
 * Callers:
 *     sub_1802EE944 @ 0x1802EE944 (sub_1802EE944.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800EFEE4 @ 0x1800EFEE4 (sub_1800EFEE4.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802EF7BC(__int64 a1, int a2, __int64 a3, LPITEMIDLIST *a4)
{
  HRESULT result; // eax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-468h]
  WCHAR pszName[264]; // [rsp+30h] [rbp-458h] BYREF
  _WORD v11[264]; // [rsp+240h] [rbp-248h] BYREF

  *a4 = 0LL;
  result = sub_1800EFEE4(1, (char *)pszName);
  if ( result >= 0 )
  {
    result = SHELL32_757(a1, a3, 32769LL, v11, 0x104u);
    if ( result >= 0 )
    {
      LODWORD(psfgaoOut) = a2;
      result = sub_180093F10((char *)pszName, 260LL, (const char *)L"%s\\%d\\%s", pszName, psfgaoOut, v11);
      if ( result >= 0 )
        return SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
    }
  }
  return result;
}
