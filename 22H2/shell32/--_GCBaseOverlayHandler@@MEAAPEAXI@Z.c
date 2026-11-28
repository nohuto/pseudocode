/*
 * XREFs of ??_GCBaseOverlayHandler@@MEAAPEAXI@Z @ 0x180414400
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x180414350 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 */

CBaseOverlayHandler *__fastcall CBaseOverlayHandler::`scalar deleting destructor'(CBaseOverlayHandler *this, char a2)
{
  CBaseOverlayHandler::~CBaseOverlayHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
