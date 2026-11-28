/*
 * XREFs of ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x698C9F74
 * Callers:
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x698C9F10 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x69AB9FAB (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x6995B5C6 (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 */

LSTATUS __thiscall CShellProtectedRegLock::Init(HKEY *this, HKEY hKey, const unsigned __int16 *a3, bool a4)
{
  if ( SHQueryToken<_TOKEN_USER>(0, this) < 0 )
    return 8;
  else
    return RegCreateKeyExW(hKey, L"UserChoice", 0, 0, 0, 0x60000u, 0, this + 1, 0);
}
