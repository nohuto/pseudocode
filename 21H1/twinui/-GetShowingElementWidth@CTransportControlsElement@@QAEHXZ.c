/*
 * XREFs of ?GetShowingElementWidth@CTransportControlsElement@@QAEHXZ @ 0x103C40BD
 * Callers:
 *     ?OnGroupChanged@CDUIHost@@UAEXH_N@Z @ 0x103C0ED0 (-OnGroupChanged@CDUIHost@@UAEXH_N@Z.c)
 * Callees:
 *     <none>
 */

LONG __thiscall CTransportControlsElement::GetShowingElementWidth(CTransportControlsElement *this)
{
  LONG cx; // esi
  DirectUI::Element *v2; // ecx
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v4; // ecx
  struct DirectUI::Value *v6; // [esp+4h] [ebp-4h] BYREF

  cx = 0;
  if ( *((_BYTE *)this + 42) )
  {
    if ( *((_BYTE *)this + 40) )
    {
      v2 = (DirectUI::Element *)*((_DWORD *)this + 15);
      v6 = 0;
      Extent = DirectUI::Element::GetExtent(v2, &v6);
      v4 = v6;
      cx = Extent->cx;
      if ( v6 )
      {
        v6 = 0;
        DirectUI::Value::Release(v4);
      }
    }
    else
    {
      return *((_DWORD *)this + 14);
    }
  }
  return cx;
}
