/*
 * XREFs of ??@04b21709581e698d8bf0211e0d009b2c@ @ 0x1800DC018
 * Callers:
 *     ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800D4064 (--$Parse@V-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V-$To@V-$cloud_.c)
 * Callees:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQuietHoursProfile@Notifications@Data@Windows@@_N$0A@$1?s_isInitialized_metadata@Schema@QuietHoursProfile@Notifications@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1800D653C (--$UnknownFieldOrTypeMismatch@U-$FieldTemplate@$09Uoptional_field_modifier@reflection@bond@@UQui.c)
 *     ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180272DCC (--1-$value@_NAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180275510 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180276CF0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall __(bond::InputBuffer **a1, __int64 a2, __int16 *a3, int *a4, __int64 a5)
{
  __int16 v8; // ax
  bond::InputBuffer *v9; // r8
  _BYTE *v10; // rdx
  bond::InputBuffer *v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+40h] [rbp-18h]

  v8 = *a3;
  do
  {
    if ( v8 == 10 )
    {
      if ( *a4 == 2 )
      {
        v9 = *a1;
        v12 = v9;
        v10 = *(_BYTE **)(a5 + 8);
        v13 = 0;
        if ( *((_DWORD *)v9 + 6) == *((_DWORD *)v9 + 8) )
          bond::InputBuffer::EofException(v9, 1u);
        *v10 = *(_BYTE *)((unsigned int)(*((_DWORD *)v9 + 8))++ + *((_QWORD *)v9 + 2));
        bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(&v12);
        goto LABEL_9;
      }
    }
    else if ( (unsigned __int16)v8 > 0xAu )
    {
      return __((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
    }
    if ( (unsigned int)*a4 <= 1 )
      return __((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<bond::reflection::FieldTemplate<10,bond::reflection::optional_field_modifier,Windows::Data::Notifications::QuietHoursProfile,bool,0,&private: static bond::Metadata const Windows::Data::Notifications::QuietHoursProfile::Schema::s_isInitialized_metadata>,bond::To<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>>>(
      a1,
      a2,
      v8,
      *a4,
      a5);
LABEL_9:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
    v8 = *a3;
  }
  while ( (unsigned __int16)*a3 <= 0xAu && (unsigned int)*a4 > 1 );
  return __((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)a4, a5);
}
