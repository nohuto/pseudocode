/*
 * XREFs of ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8
 * Callers:
 *     ?GetTitle@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C90C0 (-GetTitle@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Icon@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD40 (-get_Icon@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Tooltip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD70 (-get_Tooltip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Name@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A8E430 (-get_Name@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z @ 0x69AA0BD2 (-GetShellIconLocationCommaIndex@@YGJW4SHSTOCKICONID@@PAGI@Z.c)
 */

HRESULT __thiscall CWVTASKITEM::_get_String(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        unsigned __int16 **ppwsz,
        unsigned int a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  _WORD *v7; // ebx
  _WORD *v8; // ecx
  unsigned int v10; // ebx
  int ShellIconLocationCommaIndex; // esi
  WCHAR *v12; // edi
  HRESULT v13; // eax
  unsigned __int16 *v15; // [esp+0h] [ebp-230h]
  unsigned int v16; // [esp+4h] [ebp-22Ch]
  int v17; // [esp+18h] [ebp-218h]
  PCWSTR pszSource; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR psz[262]; // [esp+20h] [ebp-210h] BYREF

  *ppwsz = 0;
  v17 = *((_DWORD *)a2 + 1);
  if ( a7 == SIID_DOCNOASSOC || !a6 )
  {
    if ( !a3 )
      return -2147467259;
    v7 = (_WORD *)*((_DWORD *)a2 + 1);
    v8 = v7 + 1;
    while ( *v7++ )
      ;
    v10 = v7 - v8 + 9;
    if ( !a6 && ++v10 <= a5 )
      v10 = a5;
    ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, v10, &pszSource);
    if ( ShellIconLocationCommaIndex < 0 )
    {
      v12 = (WCHAR *)pszSource;
      goto LABEL_13;
    }
    v12 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v13 = StringCchPrintfW((unsigned __int16 *)pszSource, v10, L"%s,-%u", v17, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW(
                                      (unsigned __int16 *)pszSource,
                                      v10,
                                      L"@%s,-%u",
                                      *((_DWORD *)a2 + 1),
                                      a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_16;
      v13 = SHLoadIndirectString(v12, v12, v10, 0);
    }
    ShellIconLocationCommaIndex = v13;
    if ( v13 >= 0 )
    {
LABEL_13:
      *ppwsz = v12;
      return ShellIconLocationCommaIndex;
    }
LABEL_16:
    CoTaskMemFree(v12);
    v12 = 0;
    goto LABEL_13;
  }
  ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, v15, v16);
  if ( ShellIconLocationCommaIndex >= 0 )
    return SHStrDupW(psz, ppwsz);
  return ShellIconLocationCommaIndex;
}
