/*
 * XREFs of CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_aeb6b560087555ef3789fc8b1433a1d4__const___ @ 0x10229891
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@$$QAPAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x10229B18 (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PAV-$CStringHas.c)
 * Callees:
 *     _lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator() @ 0x10132840 (_lambda_aeb6b560087555ef3789fc8b1433a1d4_--operator().c)
 */

int __thiscall CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_aeb6b560087555ef3789fc8b1433a1d4__const___(
        _DWORD *this,
        int a2,
        int a3)
{
  unsigned int v4; // esi
  int v5; // edx
  int v6; // ebx
  int v7; // eax

  v4 = 0;
  v5 = 1;
  if ( this[3] )
  {
    v6 = 0;
    do
    {
      if ( v4 >= this[1] )
        break;
      v7 = this[3];
      if ( *(_DWORD *)(v7 + v6) == 1 )
        v5 = lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator()(*(_DWORD *)(v7 + v6 + 4), *(_DWORD *)(v7 + v6 + 8));
      ++v4;
      v6 += 12;
    }
    while ( v5 );
  }
  return v5;
}
