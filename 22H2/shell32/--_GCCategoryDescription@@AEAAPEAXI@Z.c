/*
 * XREFs of ??_GCCategoryDescription@@AEAAPEAXI@Z @ 0x18025F488
 * Callers:
 *     ?Release@CCategoryDescription@@UEAAKXZ @ 0x180263700 (-Release@CCategoryDescription@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CCategoryDescription *__fastcall CCategoryDescription::`scalar deleting destructor'(CCategoryDescription *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CCategoryDescription::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
  LocalFree(*((HLOCAL *)this + 2));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
    CoTaskMemFree(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
