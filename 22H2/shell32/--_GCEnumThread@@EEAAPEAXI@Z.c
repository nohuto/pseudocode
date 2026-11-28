/*
 * XREFs of ??_GCEnumThread@@EEAAPEAXI@Z @ 0x18047C970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18047C764 (--1CEnumThread@@EEAA@XZ.c)
 */

CEnumThread *__fastcall CEnumThread::`scalar deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
