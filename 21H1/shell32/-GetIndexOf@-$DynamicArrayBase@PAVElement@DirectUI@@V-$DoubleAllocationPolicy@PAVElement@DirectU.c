/*
 * XREFs of ?GetIndexOf@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEHPAVElement@2@@Z @ 0x698F7AAB
 * Callers:
 *     ?_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z @ 0x698C817C (-_InsertButtonToBand@CCommandModuleInner@@AAEJABU_GUID@@PAVElement@DirectUI@@@Z.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@I@Z @ 0x698CC009 (-_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Dir.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@@Z @ 0x698CC043 (-_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Direct.c)
 * Callees:
 *     <none>
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
        int *this,
        int a2)
{
  int v2; // edx
  _DWORD *v3; // ecx
  int result; // eax
  unsigned int v5; // edx

  v2 = *this;
  v3 = this + 1;
  if ( (v2 & 0x10000000) != 0 )
    v3 = (_DWORD *)*v3;
  result = 0;
  v5 = v2 & 0xFFFFFFF;
  if ( !v5 )
    return -1;
  while ( v3[result] != a2 )
  {
    if ( ++result >= v5 )
      return -1;
  }
  return result;
}
