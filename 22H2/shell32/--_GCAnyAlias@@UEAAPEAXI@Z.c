/*
 * XREFs of ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x18029F600
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnyAlias@@UEAA@XZ @ 0x1800C4890 (--1CAnyAlias@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall CAnyAlias::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CAnyAlias::~CAnyAlias(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
