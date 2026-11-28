/*
 * XREFs of ??_GCPartialPropertyChangeOperation@@AEAAPEAXI@Z @ 0x18034EF00
 * Callers:
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x180351430 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

CPartialPropertyChangeOperation *__fastcall CPartialPropertyChangeOperation::`scalar deleting destructor'(
        CPartialPropertyChangeOperation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChange'};
  *((_QWORD *)this + 1) = &CPartialPropertyChangeOperation::`vftable'{for `IPropertyChangePriv'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
