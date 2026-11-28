/*
 * XREFs of ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801A6408
 * Callers:
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801A1018 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801A32C0 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801A32C0.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DC774 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DD7BC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800DDC98 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1801A6640 (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801A7054 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801A7054.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 result; // rax
  __int64 *v7; // rbp
  __int64 *i; // rbx
  __int64 *v9; // rdi
  __int64 **v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rcx
  __int64 *v14; // rsi
  unsigned int v15; // r14d
  char *v16; // rdx
  __int64 *v17; // [rsp+20h] [rbp-28h] BYREF
  char v18; // [rsp+28h] [rbp-20h]

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 13, 0xAu);
  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             *((unsigned int *)a4 + 2),
             bond::get_type_id<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::value);
  v7 = *a4;
  i = (__int64 *)**a4;
  if ( i != v7 )
  {
    v9 = i;
    do
    {
      v10 = (__int64 **)i[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        i = (__int64 *)i[1];
        if ( !*((_BYTE *)i + 25) )
        {
          v11 = v9;
          do
          {
            v12 = i;
            if ( v11 != (__int64 *)i[2] )
              break;
            i = (__int64 *)i[1];
            v11 = v12;
          }
          while ( !*((_BYTE *)i + 25) );
        }
      }
      else
      {
        v13 = *v10;
        for ( i = (__int64 *)i[2]; !*((_BYTE *)v13 + 25); v13 = (__int64 *)*v13 )
          i = v13;
      }
      v14 = *a1;
      v15 = *((_DWORD *)v9 + 12);
      bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(**a1, v15);
      v16 = (char *)(v9 + 4);
      if ( (unsigned __int64)v9[7] >= 8 )
        v16 = (char *)v9[4];
      bond::OutputMemoryStream<std::allocator<char>>::Write(*v14, v16, 2 * v15);
      v17 = *a1;
      v18 = 0;
      result = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionsCache>(
                 &v17,
                 v9 + 8);
      v9 = i;
    }
    while ( i != v7 );
  }
  return result;
}
