/*
 * XREFs of CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_42d2ee44769afd2bc26a3fcae86192ca__const___ @ 0x10282EBD
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_42d2ee44769afd2bc26a3fcae86192ca__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // edi
  int i; // eax
  int v6; // esi
  DirectUI::Element *v7; // esi
  int v9; // [esp+8h] [ebp-4h]

  v4 = 0;
  if ( this[3] )
  {
    for ( i = 0; ; i += 12 )
    {
      v9 = i;
      if ( v4 >= this[1] )
        break;
      v6 = this[3];
      if ( *(_DWORD *)(v6 + i) == 1 )
      {
        v7 = *(DirectUI::Element **)(v6 + i + 4);
        DirectUI::Element::SetVisible(v7, 1);
        DirectUI::Element::SetLayoutPos(v7, 1);
        i = v9;
      }
      ++v4;
    }
  }
  return 1;
}
