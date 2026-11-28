/*
 * XREFs of ??_ECRegObject@ATL@@UEAAPEAXI@Z @ 0x1800115C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180011710 (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ATL::CRegObject *__fastcall ATL::CRegObject::`vector deleting destructor'(ATL::CRegObject *this, char a2)
{
  ATL::CRegObject::~CRegObject(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
