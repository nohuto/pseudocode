/*
 * XREFs of ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x180444F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800F5CD4 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COtherUsersBarrierPage *__fastcall COtherUsersBarrierPage::`scalar deleting destructor'(
        COtherUsersBarrierPage *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 31) = 0LL;
  CoTaskMemFree(v5);
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
