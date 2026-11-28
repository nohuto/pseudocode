/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x1802B7540
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x1802B7480 (--1CFSIDLData@@UEAA@XZ.c)
 */

wil::details **__fastcall CFSIDLData::`scalar deleting destructor'(wil::details **this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFSIDLData::~CFSIDLData(this, a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x840);
  return this;
}
