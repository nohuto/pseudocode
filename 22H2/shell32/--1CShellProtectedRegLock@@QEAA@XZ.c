/*
 * XREFs of ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1800C9064
 * Callers:
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800680F0 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1802A6A50 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 *     _SHDeleteProtectedValue_::_1_::dtor$0 @ 0x1802A6BCD (_SHDeleteProtectedValue_--_1_--dtor$0.c)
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
