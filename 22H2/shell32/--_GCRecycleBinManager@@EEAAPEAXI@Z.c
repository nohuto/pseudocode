/*
 * XREFs of ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x1803C3C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800C17F8 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRecycleBinManager *__fastcall CRecycleBinManager::`scalar deleting destructor'(CRecycleBinManager *this, char a2)
{
  CRecycleBinManager::~CRecycleBinManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
