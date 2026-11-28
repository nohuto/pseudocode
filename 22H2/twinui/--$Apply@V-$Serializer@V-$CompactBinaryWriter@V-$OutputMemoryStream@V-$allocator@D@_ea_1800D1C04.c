/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800D1C04
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800D31F4 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1800D31F4.c)
 *     ??$marshal@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@@Z @ 0x1800DA010 (--$marshal@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@cloud_store@.c)
 * Callees:
 *     ??$Apply@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@Z @ 0x1800D1A94 (--$Apply@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@V-$Serializer@V-$CompactBinaryWrit.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>(
        __int64 **a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]

  if ( *((_WORD *)*a1 + 8) == 2 && !(*a1)[1] )
    return bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>();
  v3 = a2;
  v4 = 0;
  return bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile> const &>::Apply<Windows::Data::DoNotDisturb::QuietHoursProfile::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>>(
           &v3,
           a1,
           2LL);
}
