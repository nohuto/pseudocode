/*
 * XREFs of ?_GetString@CUICommandObject@@AAEJPBGKPAPAGKHW4SHSTOCKICONID@@@Z @ 0x69A9D99B
 * Callers:
 *     ?get_Icon@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F470 (-get_Icon@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F520 (-get_Name@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Tooltip@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F670 (-get_Tooltip@CUICommandObject@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z @ 0x69AA0BD2 (-GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z.c)
 */

HRESULT __thiscall CUICommandObject::_GetString(
        CUICommandObject *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **ppwsz,
        unsigned int a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  int ShellIconLocationCommaIndex; // esi
  unsigned int v8; // kr00_4
  unsigned int v9; // ebx
  WCHAR *v10; // edi
  int v11; // eax
  unsigned __int16 *v13; // [esp+0h] [ebp-224h]
  unsigned int v14; // [esp+4h] [ebp-220h]
  PCWSTR pszSource; // [esp+10h] [ebp-214h] BYREF
  const unsigned __int16 *v16; // [esp+14h] [ebp-210h]
  WCHAR psz[260]; // [esp+18h] [ebp-20Ch] BYREF

  v16 = a2;
  *ppwsz = 0;
  if ( a7 && a6 )
  {
    ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, v13, v14);
    if ( ShellIconLocationCommaIndex >= 0 )
      return SHStrDupW(psz, ppwsz);
    return ShellIconLocationCommaIndex;
  }
  v8 = wcslen(a2);
  v9 = v8 + 9;
  if ( !a6 )
  {
    v9 = v8 + 10;
    if ( v8 + 10 <= a5 )
      v9 = a5;
  }
  ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>(v9, &pszSource);
  if ( ShellIconLocationCommaIndex >= 0 )
  {
    v10 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v11 = StringCchPrintfW((va_list)pszSource, (unsigned __int16 *)pszSource, v9, L"%s,-%u", v16, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW(
                                      (va_list)pszSource,
                                      (unsigned __int16 *)pszSource,
                                      v9,
                                      L"@%s,-%u",
                                      v16,
                                      a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_16;
      v11 = SHLoadIndirectString(v10, v10, v9, 0);
    }
    ShellIconLocationCommaIndex = v11;
    if ( v11 >= 0 )
    {
      if ( !a3 )
        ShellIconLocationCommaIndex = 1;
      goto LABEL_17;
    }
LABEL_16:
    CoTaskMemFree(v10);
    v10 = 0;
LABEL_17:
    *ppwsz = v10;
  }
  return ShellIconLocationCommaIndex;
}
