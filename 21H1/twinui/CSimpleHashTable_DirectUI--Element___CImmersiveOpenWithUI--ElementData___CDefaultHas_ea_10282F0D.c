/*
 * XREFs of CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_db7fd895406ec26a5d86f45690460b35__const___ @ 0x10282F0D
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_db7fd895406ec26a5d86f45690460b35__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // ebx
  int i; // eax
  int v6; // esi
  DirectUI::Element *v7; // esi
  int v9; // [esp+4h] [ebp-4h]

  if ( this[3] )
  {
    v4 = 0;
    for ( i = 0; ; i += 12 )
    {
      v9 = i;
      if ( v4 >= this[1] )
        break;
      v6 = this[3];
      if ( *(_DWORD *)(v6 + i) == 1 )
      {
        v7 = *(DirectUI::Element **)(v6 + i + 4);
        DirectUI::Element::SetVisible(v7, 0);
        DirectUI::Element::SetLayoutPos(v7, -3);
        i = v9;
      }
      ++v4;
    }
  }
  return 1;
}
