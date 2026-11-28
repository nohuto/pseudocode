/*
 * XREFs of ?MessageCallback@HWNDFloat@@UAEIPAUtagGMSG@@@Z @ 0x698D5390
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IAEXIHH@Z @ 0x698D53FA (-SyncRect@HWNDFloat@@IAEXIHH@Z.c)
 */

unsigned int __thiscall HWNDFloat::MessageCallback(HWNDFloat *this, struct HGADGET__ **a2)
{
  unsigned int v3; // eax

  if ( a2[2] != DirectUI::Element::GetDisplayNode(this) )
    return 0x40000;
  if ( a2[1] != (struct HGADGET__ *)32776 )
    return 0x40000;
  if ( !*((_DWORD *)this + 35) )
    return 0x40000;
  if ( !*((_DWORD *)this + 34) )
    return 0x40000;
  v3 = (unsigned int)a2[4];
  if ( !v3 || v3 > 2 && v3 != 4 && v3 != 3 )
    return 0x40000;
  HWNDFloat::SyncRect(this, (unsigned int)a2, 0, 0);
  return 262146;
}
