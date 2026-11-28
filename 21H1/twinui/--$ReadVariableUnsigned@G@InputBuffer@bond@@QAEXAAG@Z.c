/*
 * XREFs of ??$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029528B
 * Callers:
 *     ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@ABE_NABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@GABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x10293860 (--$AssignToField@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0BF@U_ea_10293860.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YG_NGABUMetadata@1@W4BondDataType@3_bond_enumerators@1@ABV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x10293AFD (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldValiadator@URa.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294094 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAAV-$CompactBinaryReader@V.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YGXAAVInputBuffer@0@AAG@Z @ 0x102942EF (--$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YGXAAVInputBuffer@0@AAG@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SGXAAPBDAAG@Z @ 0x1029B20A (-Read@-$VariableUnsignedUnchecked@G$0A@@input_buffer@bond@@SGXAAPBDAAG@Z.c)
 */

__int16 __thiscall bond::InputBuffer::ReadVariableUnsigned<unsigned short>(bond::InputBuffer *this, _WORD *a2)
{
  int v3; // ecx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 3) <= (unsigned int)(v3 + 2) )
  {
    LOWORD(v4) = bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>(this, a2);
  }
  else
  {
    v6 = v3 + *((_DWORD *)this + 2);
    bond::input_buffer::VariableUnsignedUnchecked<unsigned short,0>::Read(&v6, a2);
    v4 = v6 - *((_DWORD *)this + 2);
    *((_DWORD *)this + 4) = v4;
  }
  return v4;
}
