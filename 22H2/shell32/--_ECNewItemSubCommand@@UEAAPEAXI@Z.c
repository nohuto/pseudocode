/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x1804E45C0
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x1804E7260 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x270);
  return this;
}
