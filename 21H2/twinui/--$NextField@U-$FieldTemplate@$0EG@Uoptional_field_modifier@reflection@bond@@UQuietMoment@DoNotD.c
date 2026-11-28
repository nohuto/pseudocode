/*
 * XREFs of ??$NextField@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@3@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1800D60AC
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0CI@$1?s_startTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0DM@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@_J$0DA@$1?s_endTime_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0EG@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@I$0DI@$1?s_repeatType_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0FA@Uoptional_field_modifier@reflection@bond@@UQuietMoment@DoNotDisturb@Data@Windows@@UBoolWithMetadata@567@$0DM@$1?s_shouldShowActiveToast_metadata@Schema@QuietMoment@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1800D7480 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@U-$FieldTemplate@$0DC@Uop_ea_1800D7480.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment> const &>::NextField<bond::reflection::FieldTemplate<70,bond::reflection::optional_field_modifier,Windows::Data::DoNotDisturb::QuietMoment,unsigned int,56,&private: static bond::Metadata const Windows::Data::DoNotDisturb::QuietMoment::Schema::s_repeatType_metadata>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 *a1,
        __int64 a2,
        int ***a3)
{
  __int64 v3; // rdx
  int **v4; // rcx
  unsigned int v5; // eax
  int *v6; // rdx
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  int v12; // ecx

  v3 = *a1;
  if ( dword_1805BF000 || *(_DWORD *)(v3 + 56) != dword_1805BF008 )
  {
    v4 = *a3;
    ++***a3;
    ++**v4;
    v5 = *(_DWORD *)(v3 + 56);
    v6 = *v4;
    v7 = v5 >> 7;
    v8 = **v4;
    if ( v7 )
    {
      v9 = v7 >> 7;
      if ( v9 )
      {
        v10 = v9 >> 7;
        if ( v10 )
          v11 = 5 - (v10 < 0x80);
        else
          v11 = 3;
        v12 = v11 + v8;
      }
      else
      {
        v12 = v8 + 2;
      }
      *v6 = v12;
    }
    else
    {
      *v6 = v8 + 1;
    }
  }
  return 0;
}
