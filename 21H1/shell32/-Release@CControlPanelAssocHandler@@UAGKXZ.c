/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UAGKXZ @ 0x69B83C60
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W3AGKXZ @ 0x699AE920 (-Release@CControlPanelAssocHandler@@W3AGKXZ.c)
 *     ?Release@CControlPanelAssocHandler@@W7AGKXZ @ 0x699AE930 (-Release@CControlPanelAssocHandler@@W7AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    operator delete(this);
  return v1;
}
