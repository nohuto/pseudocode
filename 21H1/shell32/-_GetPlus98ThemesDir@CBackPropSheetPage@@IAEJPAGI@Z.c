/*
 * XREFs of ?_GetPlus98ThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C940AD
 * Callers:
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA (-_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __thiscall CBackPropSheetPage::_GetPlus98ThemesDir(
        CBackPropSheetPage *this,
        unsigned __int16 *pszPath,
        unsigned int a3)
{
  LSTATUS result; // eax
  size_t v4; // [esp-8h] [ebp-21Ch]
  unsigned __int16 *v5; // [esp+0h] [ebp-214h]
  const WCHAR *v6; // [esp+0h] [ebp-214h]
  unsigned int v7; // [esp+4h] [ebp-210h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = SHRegGetStringEx(L"Software\\Microsoft\\Plus!98", HKEY_LOCAL_MACHINE, L"Path", 2u, pszPath, 0x104u, v5, v7);
  if ( result >= 0 )
  {
    LoadStringW(g_hinst, 0x76A6u, Buffer, 260);
    HIDWORD(v4) = Buffer;
    LODWORD(v4) = 260;
    return PathCchAppend(pszPath, v4, v6);
  }
  return result;
}
