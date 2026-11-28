/*
 * XREFs of ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QAE@XZ @ 0x102983DB
 * Callers:
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QBEXAAURadialControllerTool@Input@Data@Windows@@@Z @ 0x10293E35 (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@URadialControllerTool@Input@Da.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x10293E8E (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AAE_NABU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@ABV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x10294780 (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSe.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@0@ABUnothrow_t@std@@@Z @ 0x10295486 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bond@@@bon.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YGXAAV?$CompactBinaryReader@VInputBuffer@bond@@@1@ABV?$bonded@URadialControllerActions@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@ABUnothrow_t@std@@@Z @ 0x102954C3 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inpu.c)
 *     ?release@sp_counted_base@detail@boost@@QAEXXZ @ 0x102A07C3 (-release@sp_counted_base@detail@boost@@QAEXXZ.c)
 */

void __thiscall bond::bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>(
        int this)
{
  boost::detail::sp_counted_base *v2; // ecx

  if ( *(_BYTE *)(this + 20) )
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::CompactBinaryReader<bond::InputBuffer> &>>(this);
  v2 = *(boost::detail::sp_counted_base **)(this + 12);
  if ( v2 )
    boost::detail::sp_counted_base::release(v2);
}
