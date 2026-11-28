/*
 * XREFs of ??_GCPackageInstallStateStore@@EEAAPEAXI@Z @ 0x18041C010
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPackageInstallStateStore *__fastcall CPackageInstallStateStore::`scalar deleting destructor'(
        CPackageInstallStateStore *this,
        char a2)
{
  *(_QWORD *)this = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
  *((_QWORD *)this + 1) = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
