/*
 * XREFs of ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@3@@?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1800D3EC0
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D1CDC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UBoolWithMetada.c)
 * Callees:
 *     <none>
 */

char __fastcall bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>::NextField<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::DoNotDisturb::BoolWithMetadata,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,4,&private: static bond::Metadata const Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        __int64 *a1,
        __int64 a2,
        int ***a3)
{
  __int64 v3; // rdx
  int **v4; // rcx
  int *v5; // r8
  unsigned int v6; // edx
  int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // edx
  int v10; // eax
  int v11; // ecx

  v3 = *a1;
  if ( dword_1805BB7C0 || *(_DWORD *)(v3 + 4) != (_DWORD)qword_1805BB7D0 )
  {
    v4 = *a3;
    ++***a3;
    ++**v4;
    v5 = *v4;
    v6 = ((2 * *(_DWORD *)(v3 + 4)) ^ (unsigned int)(*(int *)(v3 + 4) >> 31)) >> 7;
    v7 = **v4;
    if ( v6 )
    {
      v8 = v6 >> 7;
      if ( v8 )
      {
        v9 = v8 >> 7;
        if ( v9 )
          v10 = 5 - (v9 < 0x80);
        else
          v10 = 3;
        v11 = v10 + v7;
      }
      else
      {
        v11 = v7 + 2;
      }
      *v5 = v11;
    }
    else
    {
      *v5 = v7 + 1;
    }
  }
  return 0;
}
