/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180018940
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x18001897C (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x828);
  return this;
}
