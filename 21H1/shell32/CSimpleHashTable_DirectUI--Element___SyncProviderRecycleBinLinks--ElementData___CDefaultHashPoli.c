/*
 * XREFs of CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_698df6fea93893dc24fa90e8600248fa__const___ @ 0x69BFD9E4
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 * Callees:
 *     CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_698df6fea93893dc24fa90e8600248fa___ @ 0x69BFDAD7 (CSimpleHashTable_DirectUI--Element___SyncProviderRecycleBinLinks--ElementData___CDef_ea_69BFDAD7.c)
 */

int __thiscall CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_698df6fea93893dc24fa90e8600248fa__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // esi
  int result; // eax
  int v6; // ebx
  int v7; // ecx

  v4 = 0;
  result = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        result = CSimpleHashTable_DirectUI::Element___SyncProviderRecycleBinLinks::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_698df6fea93893dc24fa90e8600248fa___(
                   a3,
                   v6 + v7 + 4,
                   v6 + v7 + 8);
      ++v4;
      v6 += 12;
    }
    while ( result );
  }
  return result;
}
