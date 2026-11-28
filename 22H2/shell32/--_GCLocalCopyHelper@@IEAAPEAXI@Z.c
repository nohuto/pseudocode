/*
 * XREFs of ??_GCLocalCopyHelper@@IEAAPEAXI@Z @ 0x180346BA0
 * Callers:
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180348560 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CLocalCopyHelper *__fastcall CLocalCopyHelper::`scalar deleting destructor'(CLocalCopyHelper *this)
{
  *(_QWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_QWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  SafeRelease<IShellView>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
