/*
 * XREFs of ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A88A4
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A5D04 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A6958 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801A6958.c)
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801A7F70 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801A7F70.c)
 * Callees:
 *     ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800DC938 (-push@-$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z.c)
 *     ?End@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ @ 0x1800DCDF4 (-End@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBAXXZ.c)
 *     ??$WriteField@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801A6DAC (--$WriteField@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputC.c)
 */

char __fastcall bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionTriggers>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v5; // rcx
  int *v6; // rbx
  unsigned int *v7; // rdi

  v5 = *(_QWORD *)a1;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    v6 = *(int **)v5;
    v7 = (unsigned int *)(v5 + 296);
    bond::detail::SimpleArray<unsigned int,64>::push((unsigned int *)(v5 + 24), *(_DWORD *)(v5 + 296));
    bond::detail::SimpleArray<unsigned int,64>::push(v7, *v6);
  }
  if ( dword_18034F980 || (unsigned int)((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(
      (unsigned __int64 *)a1,
      0xAu,
      a3,
      (int **)a2);
  if ( dword_18034FA40 || (unsigned int)((__int64)(*(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 24)) >> 2) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(
      (unsigned __int64 *)a1,
      0x14u,
      a3,
      (int **)(a2 + 24));
  if ( dword_18034FB00 || (unsigned int)((__int64)(*(_QWORD *)(a2 + 56) - *(_QWORD *)(a2 + 48)) >> 2) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::WriteField<std::vector<int>>(
      (unsigned __int64 *)a1,
      0x1Eu,
      a3,
      (int **)(a2 + 48));
  bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::End(a1);
  return 0;
}
