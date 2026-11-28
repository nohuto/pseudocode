/*
 * XREFs of ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x18034C840
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x18034C5BC (--1CPinnedPeopleList@@UEAA@XZ.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::`scalar deleting destructor'(CPinnedPeopleList *this, char a2)
{
  CPinnedPeopleList::~CPinnedPeopleList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
