/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800D5488
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800D3DC8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1800D3DC8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@Z @ 0x1800D3DC8 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1800D3DC8.c)
 *     ??$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800D6638 (--$Read@USchema@QuietHoursSettings@DoNotDisturb@Data@Windows@@V-$Serializer@V-$Comp_ea_1800D6638.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800DDBF0 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+28h] [rbp-E0h] BYREF
  __int64 **v8; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  char v12; // [rsp+50h] [rbp-B8h]
  __int64 *v13; // [rsp+68h] [rbp-A0h] BYREF
  int v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+80h] [rbp-88h]
  int v16; // [rsp+84h] [rbp-84h]
  char v17; // [rsp+88h] [rbp-80h] BYREF
  char *v18; // [rsp+188h] [rbp+80h]
  int v19; // [rsp+190h] [rbp+88h]
  int v20; // [rsp+194h] [rbp+8Ch]
  char v21; // [rsp+198h] [rbp+90h] BYREF
  char *v22; // [rsp+298h] [rbp+190h]

  v10 = -2LL;
  v3 = a1;
  LODWORD(v7) = 0;
  v4 = *a1;
  v13 = &v7;
  LOWORD(v14) = *(_WORD *)(v4 + 16);
  v15 = 0;
  v16 = 64;
  v18 = &v17;
  v19 = 0;
  v20 = 64;
  v22 = &v21;
  v8 = &v13;
  LOBYTE(v9) = 0;
  v11 = a2;
  v12 = 0;
  bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings> const &>>::Read<Windows::Data::DoNotDisturb::QuietHoursSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
    &v11,
    a2,
    &v8);
  v5 = *v3;
  *(_QWORD *)(v5 + 8) = v22;
  v8 = (__int64 **)v5;
  LOBYTE(v3) = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>>(
                 (__int64)v3,
                 a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(&v13);
  return (char)v3;
}
