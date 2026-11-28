/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x180137C60
 * Callers:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1801395F4 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803E4550 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellProtectedRegLock::~CShellProtectedRegLock(CShellProtectedRegLock *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 1);
  if ( v2 )
    RegCloseKey(v2);
  LocalFree(*(HLOCAL *)this);
  LocalFree(*((HLOCAL *)this + 3));
}
