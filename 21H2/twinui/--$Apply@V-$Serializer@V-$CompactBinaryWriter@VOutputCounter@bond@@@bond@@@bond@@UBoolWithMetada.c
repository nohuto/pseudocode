/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D3E58
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D525C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 *     ??$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D5760 (--$Field@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@-$Serializer@V-$CompactBinaryWriter@VOutp.c)
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1800D5A3C (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMe.c)
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@3@@?$StaticParser@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@W4ChangeReason@8_bond_enumerators@567@$03$1?s_changeReason_metadata@Schema@BoolWithMetadata@DoNotDisturb@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1800D6030 (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@UBoolWithMetadata@D.c)
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800DF2F4 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1800DF364 (-LengthEnd@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v5; // rdx
  char v6; // r11
  _QWORD *v7; // rcx
  _DWORD *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]

  v10 = a2;
  v3 = *(_QWORD **)a1;
  LOBYTE(v11) = 0;
  if ( !*(_BYTE *)(a1 + 8) )
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthBegin(v3, *v3);
  v6 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
         a1,
         10LL,
         &Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_value_metadata,
         a2,
         v10,
         v11);
  if ( !v6 )
    v6 = bond::StaticParser<Windows::Data::DoNotDisturb::BoolWithMetadata const &>::NextField<bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::DoNotDisturb::BoolWithMetadata,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,4,&private: static bond::Metadata const Windows::Data::DoNotDisturb::BoolWithMetadata::Schema::s_changeReason_metadata>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
           &v10,
           v5,
           a1);
  v7 = *(_QWORD **)a1;
  v8 = **(_DWORD ***)a1;
  if ( *(_BYTE *)(a1 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd(v7, *v7);
  }
  return v6;
}
