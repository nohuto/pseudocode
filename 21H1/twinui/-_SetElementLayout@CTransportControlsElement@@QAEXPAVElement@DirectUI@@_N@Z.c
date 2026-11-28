/*
 * XREFs of ?_SetElementLayout@CTransportControlsElement@@QAEXPAVElement@DirectUI@@_N@Z @ 0x103C4F72
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QAEX_N@Z @ 0x103C4B42 (-SetVisible@CTransportControlsElement@@QAEX_N@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTransportControlsElement::_SetElementLayout(
        CTransportControlsElement *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v5; // ecx
  struct DirectUI::Value *v6; // [esp+8h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 40) )
  {
    *((_DWORD *)this + 15) = a2;
  }
  else
  {
    v6 = 0;
    Extent = DirectUI::Element::GetExtent(a2, &v6);
    v5 = v6;
    *((_DWORD *)this + 14) = Extent->cx;
    if ( v5 )
    {
      v6 = 0;
      DirectUI::Value::Release(v5);
    }
  }
  DirectUI::Element::SetLayoutPos(a2, a3 ? 2 : -3);
}
