/*
 * XREFs of ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050AE98
 * Callers:
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x18050C2EC (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

LSTATUS __fastcall CBackPropSheetPage::_GetKidsThemesDir(CBackPropSheetPage *this, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Microsoft Kids\\Kids Plus!",
             L"InstallDir",
             2u,
             a2,
             0x104u);
  if ( result >= 0 )
  {
    result = PathCchAppend(a2, 0x104uLL, L"Plus! for Kids");
    if ( result >= 0 )
    {
      LoadStringW(g_hinst, 0x76A6u, Buffer, 260);
      return PathCchAppend(a2, 0x104uLL, Buffer);
    }
  }
  return result;
}
