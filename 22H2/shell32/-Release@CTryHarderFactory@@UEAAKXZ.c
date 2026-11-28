/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x18026E860
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x18026FD00 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTryHarderFactory::`vftable';
    SafeRelease<IShellView>((__int64 *)this + 2);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
