/*
 * XREFs of ?Init@CShellProtectedRegLock@@QAEKPAUHKEY__@@PBG_N@Z @ 0x101A63DA
 * Callers:
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74 (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x100B14FF (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 */

LSTATUS __userpurge CShellProtectedRegLock::Init@<eax>(
        HKEY *this@<ecx>,
        unsigned int a2@<edi>,
        HKEY hKey,
        const unsigned __int16 *a4,
        bool a5)
{
  if ( SHQueryToken<_TOKEN_USER>(a2, (unsigned int)this, (int)this, this) >= 0 )
    return RegCreateKeyExW(hKey, L"UserChoice", 0, 0, 0, 0x60000u, 0, this + 1, 0);
  else
    return 8;
}
