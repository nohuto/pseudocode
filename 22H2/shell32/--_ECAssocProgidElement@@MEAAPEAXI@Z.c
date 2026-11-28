/*
 * XREFs of ??_ECAssocProgidElement@@MEAAPEAXI@Z @ 0x180089CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
CAssocProgidElement *__fastcall CAssocProgidElement::`vector deleting destructor'(CAssocProgidElement *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rcx
  HKEY v8; // rcx
  __int64 v9; // rcx

  *(_QWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocProgidElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v4 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 94);
  if ( v6 )
  {
    *((_QWORD *)this + 94) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_QWORD *)this = &CAssocShellElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocSystemExtElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = &CAssocShellElement::`vftable'{for `IPersistString2'};
  *((_QWORD *)this + 5) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  v7 = (char *)*((_QWORD *)this + 6);
  if ( v7 != (char *)this + 64 )
    CoTaskMemFree(v7);
  v8 = (HKEY)*((_QWORD *)this + 7);
  if ( v8 != HKEY_CLASSES_ROOT )
    RegCloseKey(v8);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  v9 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x2F8);
  return this;
}
