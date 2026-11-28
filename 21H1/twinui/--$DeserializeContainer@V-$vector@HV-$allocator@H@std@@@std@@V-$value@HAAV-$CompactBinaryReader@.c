/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293EFB
 * Callers:
 *     ??$NextField@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0A@$1?s_left_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0A@$1?s_left_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x102946E0 (--$NextField@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@URadialControllerActi.c)
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0M@$1?s_right_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x1029472E (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerAc.c)
 *     ??$NextField@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_click_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActionTriggers@Input@Data@Windows@@V?$vector@HV?$allocator@H@std@@@std@@$0BI@$1?s_click_metadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x102947DB (--$NextField@U-$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerAc.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x102945CB (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029B531 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bo.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

int __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int a1,
        int a2,
        int a3)
{
  int result; // eax
  int v5; // esi
  _DWORD *v6; // edi
  int v7; // [esp+20h] [ebp-14h] BYREF
  _DWORD v8[3]; // [esp+24h] [ebp-10h] BYREF
  int v9; // [esp+30h] [ebp-4h]

  v7 = 16;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(v8, &v7);
  result = v7 - 10;
  if ( (unsigned int)(v7 - 10) > 3 )
    return bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(a3, v8[0]);
  v5 = v8[0];
  if ( v7 == 16 )
  {
    if ( v8[0] )
    {
      do
      {
        *(_BYTE *)(a2 + 4) = 0;
        result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(16);
        --v5;
      }
      while ( v5 );
    }
  }
  else if ( v8[0] )
  {
    v6 = (_DWORD *)((char *)&bond::g_premadeSchemas + 40 * v7 + 12);
    do
    {
      v9 = 0;
      result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(*v6);
      v9 = -1;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
