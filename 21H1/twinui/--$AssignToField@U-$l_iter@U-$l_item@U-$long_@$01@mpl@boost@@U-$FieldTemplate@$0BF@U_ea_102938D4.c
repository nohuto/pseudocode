/*
 * XREFs of ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@ABE_NABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@GABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x102938D4
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YG_NGABUMetadata@1@W4BondDataType@3_bond_enumerators@1@ABV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1029391D (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@.c)
 * Callees:
 *     ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@ABE_NABU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@mpl@boost@@@mpl@boost@@GABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x102937A7 (--$AssignToField@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@U-$FieldTemplate@$0BE@Uoptional_fie.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z @ 0x102952C9 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QAEXAAI@Z.c)
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<21,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,16,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,12,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata>,boost::mpl::l_end>>>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        unsigned int a1,
        int a2,
        int a3,
        __int16 a4,
        int a5)
{
  int v5; // esi
  char result; // al
  unsigned int v7; // [esp+0h] [ebp-4h] BYREF

  v7 = a1;
  if ( a4 != 21 )
    return bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,12,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata>,boost::mpl::l_end>>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
             a1,
             a2,
             a1,
             a4,
             a5);
  v5 = *(_DWORD *)(a1 + 4);
  *(_BYTE *)(a5 + 4) = 0;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(&v7);
  result = 0;
  *(_DWORD *)(v5 + 16) = -(v7 & 1) ^ (v7 >> 1);
  return result;
}
