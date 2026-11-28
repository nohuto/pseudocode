/*
 * XREFs of ??$AssignToField@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@ABE_NABU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BA@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0M@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@GABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x10293860
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YG_NGABUMetadata@1@W4BondDataType@3_bond_enumerators@1@ABV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1029391D (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldValiadator@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z @ 0x1029528B (--$ReadVariableUnsigned@G@InputBuffer@bond@@QAEXAAG@Z.c)
 */

char __thiscall bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>::AssignToField<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<21,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,16,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,12,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata>,boost::mpl::l_end>>>,bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _DWORD *this,
        int a2,
        __int16 a3,
        int a4)
{
  int v4; // esi
  int v5; // esi
  int v7; // [esp+4h] [ebp-4h] BYREF

  if ( a3 == 21 )
  {
    v4 = this[1];
    *(_BYTE *)(a4 + 4) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned short>(*(bond::InputBuffer **)a4, (int)&v7);
    *(_DWORD *)(v4 + 16) = (__int16)-(v7 & 1) ^ ((unsigned __int16)v7 >> 1);
  }
  else if ( a3 == 20 )
  {
    v5 = this[1];
    *(_BYTE *)(a4 + 4) = 0;
    bond::InputBuffer::ReadVariableUnsigned<unsigned short>(*(bond::InputBuffer **)a4, (int)&v7);
    *(_DWORD *)(v5 + 12) = (__int16)-(v7 & 1) ^ ((unsigned __int16)v7 >> 1);
  }
  return 0;
}
