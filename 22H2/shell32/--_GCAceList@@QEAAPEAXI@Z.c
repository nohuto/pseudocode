/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x180277730
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800943E4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x180279970 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??1CAceList@@QEAA@XZ @ 0x180094AAC (--1CAceList@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
