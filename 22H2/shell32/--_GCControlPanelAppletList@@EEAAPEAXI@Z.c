/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1804B0450
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804B038C (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelAppletList::`scalar deleting destructor'(struct _DSA **this, char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
