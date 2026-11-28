/*
 * XREFs of ??$Parse@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@USchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@@detail@bond@@YA_NAEBV?$To@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBUSchema@QuietHoursProfile@DoNotDisturb@Data@Windows@@PEBVRuntimeSchema@1@_N@Z @ 0x1800D4064
 * Callers:
 *     ??$Deserialize@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@Z @ 0x1800D29FC (--$Deserialize@V-$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@V-$Compa.c)
 * Callees:
 *     ??@04b21709581e698d8bf0211e0d009b2c@ @ 0x1800DC018 (--@04b21709581e698d8bf0211e0d009b2c@.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180276CF0 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180276D78 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x180277E0C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

char bond::detail::Parse<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::To<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>>>,bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::DoNotDisturb::QuietHoursProfile::Schema>(
        _WORD *a1,
        bond::InputBuffer *a2,
        __int64 a3,
        ...)
{
  char v3; // di
  bond::InputBuffer *v4; // rsi
  int v6; // edx
  bond::InputBuffer *v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v12; // [rsp+80h] [rbp+28h] BYREF
  va_list va1; // [rsp+80h] [rbp+28h]
  va_list va2; // [rsp+88h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v3 = v12;
  v4 = a2;
  v8 = a2;
  LOBYTE(a2) = v12;
  v9 = v12;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(v4, a2);
  *a1 = -1;
  bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v4);
  __((unsigned int)&v8, v6, (unsigned int)va1, (unsigned int)va, (__int64)a1);
  if ( !v3 )
  {
    while ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 != 1 )
        bond::CompactBinaryReader<bond::InputBuffer>::Skip(v4);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(v4);
    }
  }
  return 0;
}
