/*
 * XREFs of ??_GCreateObjectHandler@@UEAAPEAXI@Z @ 0x180421490
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CreateObjectHandler@@UEAA@XZ @ 0x180421380 (--1CreateObjectHandler@@UEAA@XZ.c)
 */

CreateObjectHandler *__fastcall CreateObjectHandler::`scalar deleting destructor'(CreateObjectHandler *this, char a2)
{
  CreateObjectHandler::~CreateObjectHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
