/*
 * XREFs of _CPL_ParseCommandLine@32 @ 0x69C0E342
 * Callers:
 *     ?CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z @ 0x69A7E5FE (-CPL_FindCPLInfo@@YGJPBG_NPAPAUHICON__@@PAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z @ 0x69A7EB0A (-CPL_SwitchToOrLaunch@@YGHPAUHWND__@@PAUHINSTANCE__@@PBGHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_ParseToSeparator@@YGPBGPAGPBGIH@Z @ 0x69C0E1BD (-CPL_ParseToSeparator@@YGPBGPAGPBGIH@Z.c)
 */

__int16 __thiscall CPL_ParseCommandLine(
        const wchar_t *this,
        int *a2,
        wchar_t *pszMenu,
        int a4,
        unsigned __int16 **a5,
        unsigned __int16 *a6,
        int a7)
{
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // eax
  unsigned __int16 *v9; // esi
  unsigned int v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  int v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+4h] [ebp-20h]
  unsigned __int16 *v15; // [esp+Ch] [ebp-18h]
  WCHAR pszSrc[8]; // [esp+10h] [ebp-14h] BYREF

  v7 = CPL_ParseToSeparator(a6, this, (unsigned __int16 *)0x104, (const unsigned __int16 *)1, v11, v13);
  if ( a7 )
  {
    v15 = CPL_ParseToSeparator(v7, pszSrc, (unsigned __int16 *)8, 0, v12, v14);
    *a2 = StrToIntW(pszSrc);
    v7 = v15;
  }
  else if ( a2 )
  {
    *a2 = 0;
  }
  v8 = CPL_ParseToSeparator(v7, pszMenu, (unsigned __int16 *)0x104, 0, v12, v14);
  v9 = v8;
  if ( pszMenu )
    LOWORD(v8) = SHStripMneumonicW(pszMenu);
  if ( a5 )
    *a5 = v9;
  return (__int16)v8;
}
