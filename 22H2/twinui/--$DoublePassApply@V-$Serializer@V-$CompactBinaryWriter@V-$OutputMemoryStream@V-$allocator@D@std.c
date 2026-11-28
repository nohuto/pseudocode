/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D30EC
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D1BBC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D1BBC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UBoolWithMetadata@DoNotDisturb@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBUBoolWithMetadata@DoNotDisturb@Data@Windows@@@Z @ 0x1800D1CDC (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UBoolWithMetada.c)
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ @ 0x1800DBA80 (--1-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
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
  __int64 *v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+58h] [rbp-B0h]
  int v13; // [rsp+60h] [rbp-A8h]
  int v14; // [rsp+64h] [rbp-A4h]
  _QWORD v15[33]; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+170h] [rbp+68h]
  int v17; // [rsp+174h] [rbp+6Ch]
  char v18; // [rsp+178h] [rbp+70h] BYREF
  char *v19; // [rsp+278h] [rbp+170h]

  v10 = -2LL;
  v3 = a1;
  LODWORD(v7) = 0;
  v4 = *a1;
  v11 = &v7;
  LOWORD(v12) = *(_WORD *)(v4 + 16);
  v13 = 0;
  v14 = 64;
  v15[32] = v15;
  v16 = 0;
  v17 = 64;
  v19 = &v18;
  v8 = &v11;
  LOBYTE(v9) = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
    (__int64)&v8,
    a2);
  v5 = *v3;
  *(_QWORD *)(v5 + 8) = v19;
  v8 = (__int64 **)v5;
  LOBYTE(v3) = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::DoNotDisturb::BoolWithMetadata>(
                 (__int64)v3,
                 a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>(&v11);
  return (char)v3;
}
