/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x18006D720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18006D75C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
