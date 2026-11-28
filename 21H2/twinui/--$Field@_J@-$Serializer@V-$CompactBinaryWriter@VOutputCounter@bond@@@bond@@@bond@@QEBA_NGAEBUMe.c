/*
 * XREFs of ??$Field@_J@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_J@Z @ 0x1800D593C
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1800D7480 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@U-$FieldTemplate@$0DC@Uop_ea_1800D7480.c)
 * Callees:
 *     ?Write@?$VariableUnsigned@_K$03@bond@@SAXAEAI_K@Z @ 0x1800E0BA0 (-Write@-$VariableUnsigned@_K$03@bond@@SAXAEAI_K@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800E0E30 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<__int64>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 *v4; // r9
  _DWORD **v5; // rcx
  _DWORD *v6; // rcx

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_QWORD *)(a3 + 96) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, (unsigned __int16)a2);
    v6 = *v5;
    if ( ((2 * *v4) ^ (unsigned __int64)(*v4 >> 63)) >> 7 )
    {
      if ( ((2 * *v4) ^ (unsigned __int64)(*v4 >> 63)) >> 14 )
      {
        if ( ((2 * *v4) ^ (unsigned __int64)(*v4 >> 63)) >> 21 )
          bond::VariableUnsigned<unsigned __int64,4>::Write(v6, ((2 * *v4) ^ (unsigned __int64)(*v4 >> 63)) >> 28);
        else
          *v6 += 3;
      }
      else
      {
        *v6 += 2;
      }
    }
    else
    {
      ++*v6;
    }
  }
  return 0;
}
