/*
 * XREFs of ?_SetElementLayout@CTransportControlsElement@@QEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803EF120
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x1803EEB1C (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800194B8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CTransportControlsElement::_SetElementLayout(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        char a3)
{
  struct DirectUI::Value *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 76) )
  {
    *((_QWORD *)this + 14) = a2;
  }
  else
  {
    v5 = 0LL;
    *((_DWORD *)this + 26) = DirectUI::Element::GetExtent(a2, &v5)->cx;
    CValuePtr::Release(&v5);
  }
  DirectUI::Element::SetLayoutPos(a2, a3 != 0 ? 2 : -3);
}
