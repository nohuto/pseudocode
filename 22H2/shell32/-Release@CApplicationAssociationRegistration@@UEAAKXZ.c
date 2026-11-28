/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UEAAKXZ @ 0x1800B75E0
 * Callers:
 *     ?Release@CApplicationAssociationRegistration@@W7EAAKXZ @ 0x1801548B0 (-Release@CApplicationAssociationRegistration@@W7EAAKXZ.c)
 *     ?Release@CApplicationAssociationRegistration@@WBA@EAAKXZ @ 0x1801548C0 (-Release@CApplicationAssociationRegistration@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_QWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_QWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
