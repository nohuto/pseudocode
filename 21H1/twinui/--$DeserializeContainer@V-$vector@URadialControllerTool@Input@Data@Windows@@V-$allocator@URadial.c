/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@ABV?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293F95
 * Callers:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YGXAAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@ABV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@ABV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294208 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 * Callees:
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QBEXAAURadialControllerTool@Input@Data@Windows@@@Z @ 0x10293E35 (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@URadialControllerTool@Input@Da.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x102971CD (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029B531 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXAAIAAW4BondDataType@3_bo.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1029C226 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QAEXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

int __fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        int *a1,
        _BYTE *a2,
        int a3)
{
  int result; // eax
  int v6; // edi
  int i; // esi
  int j; // esi
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 10;
  result = bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(&v9, &v10);
  if ( v10 == 10 )
  {
    result = bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>();
    v6 = a1[1];
    for ( i = *a1; i != v6; i += 88 )
      result = bond::value<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<Windows::Data::Input::RadialControllerTool>(
                 a2,
                 i);
  }
  else
  {
    for ( j = v9; j; --j )
      result = bond::CompactBinaryReader<bond::InputBuffer>::Skip(v10);
  }
  return result;
}
