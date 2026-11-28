/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A5D04
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x1801A3FF8 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801A3FF8.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A5AC0 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801A5AC0.c)
 * Callees:
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800DC938 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800DCDF4 (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801A6DAC (--$WriteField@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputC.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801A6EB0 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A88A4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801A88A4.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActions>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD **v5; // rcx
  int *v6; // rbx
  unsigned int *v7; // rdi
  _DWORD **v8; // rcx
  char v9; // r10
  _DWORD **v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v5 = *(_DWORD ***)a1;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v6 = *v5;
    v7 = (unsigned int *)(v5 + 37);
    bond::detail::SimpleArray<unsigned int,64>::push((unsigned int *)v5 + 6, *((_DWORD *)v5 + 74));
    bond::detail::SimpleArray<unsigned int,64>::push(v7, *v6);
  }
  if ( dword_18034FC80 || (unsigned int)((__int64)(a2[1] - *a2) >> 2) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(a1, 10LL, a3, a2);
  if ( !(unsigned __int8)bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
                           a1,
                           20LL,
                           &Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
                           a2 + 3)
    && !(unsigned __int8)bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
                           a1,
                           21LL,
                           &Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata,
                           (char *)a2 + 28) )
  {
    v8 = *(_DWORD ***)a1;
    v12 = 0;
    ++**v8;
    ++**v8;
    v11 = *(_DWORD ***)a1;
    bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionTriggers>(
      &v11,
      a2 + 4);
  }
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End(a1);
  return v9;
}
