/*
 * XREFs of ?Release@CApplicationAssociationRegistration@@UAGKXZ @ 0x69962F70
 * Callers:
 *     ?Release@CApplicationAssociationRegistration@@W3AGKXZ @ 0x699AB880 (-Release@CApplicationAssociationRegistration@@W3AGKXZ.c)
 *     ?Release@CApplicationAssociationRegistration@@W7AGKXZ @ 0x699AB890 (-Release@CApplicationAssociationRegistration@@W7AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CApplicationAssociationRegistration::Release(CApplicationAssociationRegistration *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistrationInternal'};
    *((_DWORD *)this + 1) = &CApplicationAssociationRegistration::`vftable'{for `IApplicationAssociationRegistration'};
    *((_DWORD *)this + 2) = &CApplicationAssociationRegistration::`vftable'{for `ISetAppAsDefaultBrowser'};
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
