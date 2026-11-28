/*
 * XREFs of ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A7844
 * Callers:
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801A6DD0 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x1801A7054 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801A7054.c)
 *     ??$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBUSchema@RadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A75C0 (--$Apply@USchema@RadialControllerTool@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800DC774 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DD7BC (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800DDC98 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Field<std::wstring>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        char *a4)
{
  char *v4; // rbx
  char *v7; // rax
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r8
  signed __int64 v12; // rcx
  unsigned __int16 v13; // r10
  int v14; // eax
  __int64 *v15; // rdi
  unsigned int v16; // esi

  v4 = a4;
  if ( *(_DWORD *)(a3 + 80) )
    goto LABEL_18;
  v7 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v7 = *(char **)a4;
  v8 = (char *)(a3 + 144);
  v9 = -1LL;
  if ( *(_QWORD *)(a3 + 160) != -1LL )
    v9 = *(_QWORD *)(a3 + 160);
  if ( *(_QWORD *)(a3 + 168) >= 8uLL )
    v8 = *(char **)v8;
  v10 = *((unsigned int *)a4 + 4);
  v11 = v9;
  if ( v10 < v9 )
    v11 = v10;
  if ( v11 )
  {
    v12 = v8 - v7;
    while ( 1 )
    {
      v13 = *(_WORD *)&v7[v12];
      if ( v13 != *(_WORD *)v7 )
        break;
      v7 += 2;
      if ( !--v11 )
        goto LABEL_14;
    }
    v14 = v13 < *(_WORD *)v7 ? -1 : 1;
  }
  else
  {
LABEL_14:
    v14 = 0;
  }
  if ( v14 || v9 < v10 || v9 > v10 )
  {
LABEL_18:
    v15 = *a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(v15, 18, a2);
    v16 = *((_DWORD *)v4 + 4);
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v15, v16);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(char **)v4;
    bond::OutputMemoryStream<std::allocator<char>>::Write(*v15, v4, 2 * v16);
  }
  return 0;
}
