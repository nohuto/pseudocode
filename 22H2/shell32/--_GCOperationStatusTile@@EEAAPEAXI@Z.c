/*
 * XREFs of ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x180323770
 * Callers:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18032AAF0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180323360 (--1COperationStatusTile@@EEAA@XZ.c)
 */

COperationStatusTile *__fastcall COperationStatusTile::`scalar deleting destructor'(
        COperationStatusTile *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  COperationStatusTile::~COperationStatusTile(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
