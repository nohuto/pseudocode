/*
 * XREFs of ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18026CE44
 * Callers:
 *     ??$BasicTypeField@V?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UBoolWithMetadata@Notifications@Data@Windows@@V?$RequiredFieldValiadator@UBoolWithMetadata@Notifications@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D1D64 (--$BasicTypeField@V-$To@UBoolWithMetadata@Notifications@Data@Windows@@V-$RequiredFieldValiadator.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D2488 (--$BasicTypeField@V-$To@V-$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@V-$Re.c)
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18026C1F0 (--$Deserialize@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18026DC64 (--$ReadVariableUnsigned@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 */

__int16 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::Read<short>(bond::InputBuffer *a1, _WORD *a2)
{
  __int16 result; // ax
  unsigned __int16 v4; // [rsp+30h] [rbp+8h]

  bond::InputBuffer::ReadVariableUnsigned<unsigned short>(a1);
  result = -(v4 & 1);
  *a2 = result ^ (v4 >> 1);
  return result;
}
