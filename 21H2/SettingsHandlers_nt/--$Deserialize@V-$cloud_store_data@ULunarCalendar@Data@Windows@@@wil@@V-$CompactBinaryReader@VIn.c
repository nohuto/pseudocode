/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800DC5DC
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800DB3A4 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18005289C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180052AEC (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180053464 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULunarCalendar@Data@Windows@@W4LunarCalendarLanguageType@7_bond_enumerators@56@$0A@$1?s_languageType_metadata@Schema@LunarCalendar@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800DDC50 (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$0A@Uoptional_field_modifier@reflection@bond@@ULu.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::CompactBinaryReader<bond::InputBuffer>>(
        volatile signed __int32 **this,
        int *a2)
{
  unsigned __int16 v4; // cx
  __int64 result; // rax
  volatile signed __int32 *v6; // rbx
  signed __int32 v7; // eax
  bool v8; // zf
  int v9; // [rsp+30h] [rbp-39h] BYREF
  __int16 v10; // [rsp+38h] [rbp-31h] BYREF
  int *v11; // [rsp+40h] [rbp-29h]
  bond::InputBuffer *v12; // [rsp+48h] [rbp-21h]
  char v13; // [rsp+50h] [rbp-19h]
  bond::InputBuffer *v14; // [rsp+58h] [rbp-11h] BYREF
  char v15; // [rsp+60h] [rbp-9h]
  __int128 v16; // [rsp+70h] [rbp+7h]
  __int128 v17; // [rsp+80h] [rbp+17h]
  bond::InputBuffer *v18; // [rsp+90h] [rbp+27h]
  __int16 v19; // [rsp+98h] [rbp+2Fh]
  unsigned __int16 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v21; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = (bond::InputBuffer *)this;
  v19 = 0;
  v11 = a2;
  v14 = (bond::InputBuffer *)this;
  v15 = 0;
  if ( *((_WORD *)this + 20) == 2 )
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)this, &v9);
  v10 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v21, &v20);
  v4 = v20;
  result = v21;
  do
  {
    if ( v4 )
      break;
    switch ( (_DWORD)result )
    {
      case 0x10:
        v12 = (bond::InputBuffer *)this;
        v13 = 0;
        bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)this, &v22);
        *a2 = -(v22 & 1) ^ (v22 >> 1);
        break;
      case 0:
        goto LABEL_22;
      case 1:
        goto LABEL_14;
      default:
        bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<0,bond::reflection::optional_field_modifier,Windows::Data::LunarCalendar,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,0,&private: static bond::Metadata const Windows::Data::LunarCalendar::Schema::s_languageType_metadata>,bond::To<wil::cloud_store_data<Windows::Data::LunarCalendar>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::LunarCalendar>>>>(
          &v14,
          &v10,
          v4,
          (unsigned int)result,
          &v10);
        break;
    }
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v21, &v20);
    v4 = v20;
    result = v21;
    if ( v20 )
      break;
    if ( !v21 )
      goto LABEL_22;
  }
  while ( v21 != 1 );
LABEL_14:
  if ( (_DWORD)result )
  {
    do
    {
      if ( (_DWORD)result == 1 )
        break;
      bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, result);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v21, &v20);
      result = v21;
    }
    while ( v21 );
    while ( (_DWORD)result )
    {
      if ( (_DWORD)result != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip((bond::InputBuffer *)this, result);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)this, (int *)&v21, &v20);
      result = v21;
    }
  }
LABEL_22:
  v6 = this[1];
  if ( v6 )
  {
    v7 = _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF);
    v8 = v7 == 1;
    result = (unsigned int)(v7 - 1);
    if ( v8 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      result = (unsigned int)_InterlockedDecrement(v6 + 3);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return result;
}
