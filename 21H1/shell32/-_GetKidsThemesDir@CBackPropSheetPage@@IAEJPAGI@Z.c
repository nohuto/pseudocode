/*
 * XREFs of ?_GetKidsThemesDir@CBackPropSheetPage@@IAEJPAGI@Z @ 0x69C93F47
 * Callers:
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA (-_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

LSTATUS __thiscall CBackPropSheetPage::_GetKidsThemesDir(
        CBackPropSheetPage *this,
        unsigned __int16 *pszPath,
        unsigned int a3)
{
  LSTATUS result; // eax
  size_t v4; // [esp-8h] [ebp-21Ch]
  size_t v5; // [esp-8h] [ebp-21Ch]
  unsigned __int16 *v6; // [esp+0h] [ebp-214h]
  const WCHAR *v7; // [esp+0h] [ebp-214h]
  const WCHAR *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+4h] [ebp-210h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = SHRegGetStringEx(
             L"Software\\Microsoft\\Microsoft Kids\\Kids Plus!",
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)&stru_698991D0,
             2u,
             pszPath,
             0x104u,
             v6,
             v9);
  if ( result >= 0 )
  {
    HIDWORD(v4) = L"Plus! for Kids";
    LODWORD(v4) = 260;
    result = PathCchAppend(pszPath, v4, v7);
    if ( result >= 0 )
    {
      LoadStringW(g_hinst, 0x76A6u, Buffer, 260);
      HIDWORD(v5) = Buffer;
      LODWORD(v5) = 260;
      return PathCchAppend(pszPath, v5, v8);
    }
  }
  return result;
}
