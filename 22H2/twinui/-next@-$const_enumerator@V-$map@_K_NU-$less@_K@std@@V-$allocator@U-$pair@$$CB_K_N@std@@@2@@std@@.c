/*
 * XREFs of ?next@?$const_enumerator@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@bond@@QEAAAEBU?$pair@$$CB_K_N@std@@XZ @ 0x1800E03A8
 * Callers:
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D698C (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$Serializer@V-.c)
 *     ??$Write@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@@Z @ 0x1800D6A70 (--$Write@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@@-$_ea_1800D6A70.c)
 *     ??$Write@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D6B48 (--$Write@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@V-$basic_s.c)
 *     ??$Write@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@AEBAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D6C04 (--$Write@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$le_ea_1800D6C04.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800DF5CC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

_QWORD *__fastcall bond::const_enumerator<std::map<unsigned __int64,bool>>::next(_QWORD *a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // r9
  __int64 v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rcx

  v1 = (_QWORD *)*a1;
  v2 = a1;
  if ( !*(_BYTE *)(*a1 + 25LL) )
  {
    v3 = v1[2];
    if ( *(_BYTE *)(v3 + 25) )
    {
      v4 = (_QWORD *)v1[1];
      if ( !*((_BYTE *)v4 + 25) )
      {
        v5 = v1;
        do
        {
          if ( v5 != (_QWORD *)v4[2] )
            break;
          *v2 = v4;
          v5 = v4;
          v4 = (_QWORD *)v4[1];
        }
        while ( !*((_BYTE *)v4 + 25) );
      }
    }
    else
    {
      v4 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v3);
    }
    *v2 = v4;
  }
  return v1 + 4;
}
