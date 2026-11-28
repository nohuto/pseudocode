/*
 * XREFs of ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEX_N@Z @ 0x1029B5DE
 * Callers:
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QBEXAAURadialControllerTool@Input@Data@Windows@@@Z @ 0x10293E35 (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@URadialControllerTool@Input@Da.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x10293E8E (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x10294780 (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSe.c)
 *     ??$NextField@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0BE@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0BE@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x1029482D (--$NextField@U-$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadial_ea_1029482D.c)
 *     ??$NextField@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerTool@Input@Data@Windows@@URadialControllerActionTriggers@567@$0DE@$1?s_virtualKeyActions_metadata@Schema@RadialControllerTool@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerTool@Input@Data@Windows@@URadialControllerActionTriggers@567@$0DE@$1?s_virtualKeyActions_metadata@Schema@RadialControllerTool@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1029488B (--$NextField@U-$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerTo.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z @ 0x102952C9 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z.c)
 */

int __thiscall bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(bond::InputBuffer *this, char a2)
{
  int result; // eax
  bond::InputBuffer *v3; // [esp+0h] [ebp-4h] BYREF

  v3 = this;
  if ( !a2 )
  {
    result = 2;
    if ( *((_WORD *)this + 10) == 2 )
      return bond::InputBuffer::ReadVariableUnsigned<unsigned int>(this, (int *)&v3);
  }
  return result;
}
