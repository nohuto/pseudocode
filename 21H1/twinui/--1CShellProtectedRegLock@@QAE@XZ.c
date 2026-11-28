/*
 * XREFs of ??1CShellProtectedRegLock@@QAE@XZ @ 0x101A5A1A
 * Callers:
 *     ?SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z @ 0x101A6E74 (-SHDeleteProtectedValue@@YGKPAUHKEY__@@PBG1H@Z.c)
 *     ?SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z @ 0x103BE213 (-SHSetProtectedValue@@YGKPAUHKEY__@@PBG1KPBXK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  if ( *((_DWORD *)this + 1) )
    RegCloseKey(*((HKEY *)this + 1));
  LocalFree(*(HLOCAL *)this);
  LocalFree(*((HLOCAL *)this + 3));
}
