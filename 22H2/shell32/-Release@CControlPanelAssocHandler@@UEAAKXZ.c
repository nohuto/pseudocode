/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UEAAKXZ @ 0x1803AA570
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W7EAAKXZ @ 0x1801579B0 (-Release@CControlPanelAssocHandler@@W7EAAKXZ.c)
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ @ 0x1801579C0 (-Release@CControlPanelAssocHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return v1;
}
