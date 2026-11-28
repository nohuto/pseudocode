/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@Z @ 0x1800D29FC
 * Callers:
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DA870 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 * Callees:
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800D4064 (--$Parse@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V-$To@V-$cloud_.c)
 *     ??1RuntimeSchema@bond@@QEAA@XZ @ 0x180273250 (--1RuntimeSchema@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  _BYTE v4[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+40h] [rbp-48h]
  _BYTE v6[32]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v7; // [rsp+68h] [rbp-20h]
  __int16 v8; // [rsp+70h] [rbp-18h]

  memset(v6, 0, sizeof(v6));
  v7 = a1;
  v8 = 0;
  v5 = a2;
  bond::detail::Parse<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::To<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::DoNotDisturb::QuietHoursProfile::Schema>(
    v4,
    a1);
  bond::RuntimeSchema::~RuntimeSchema((bond::RuntimeSchema *)v6);
  return boost::shared_ptr<char const>::~shared_ptr<char const>(a1);
}
