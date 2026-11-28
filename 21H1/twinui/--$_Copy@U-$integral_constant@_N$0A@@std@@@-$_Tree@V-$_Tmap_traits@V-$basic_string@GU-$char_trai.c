/*
 * XREFs of ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IAEXABV01@U?$integral_constant@_N$0A@@1@@Z @ 0x10295897
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x10298F9F (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAEAAV01@$$QAV01@@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QAEJABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x102A827C (-SetPerAppCustomActions@InputGlobalToolHandler@@QAEJABV-$map@V-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PAX@1@PAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x10295903 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$cha.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Copy<std::integral_constant<bool,0>>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // esi
  _DWORD *v5; // edx
  int **v6; // esi
  int *i; // ecx
  int result; // eax

  v4 = *this;
  *(_DWORD *)(v4 + 4) = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                          *(_DWORD *)(*a2 + 4),
                          *this,
                          a3);
  v5 = (_DWORD *)*this;
  this[1] = a2[1];
  v6 = (int **)v5[1];
  if ( *((_BYTE *)v6 + 13) )
  {
    *v5 = v5;
    result = *this;
    *(_DWORD *)(*this + 8) = *this;
  }
  else
  {
    for ( i = *v6; !*((_BYTE *)i + 13); i = (int *)*i )
      v6 = (int **)i;
    *v5 = v6;
    for ( result = *(_DWORD *)(*this + 4); !*(_BYTE *)(*(_DWORD *)(result + 8) + 13); result = *(_DWORD *)(result + 8) )
      ;
    *(_DWORD *)(*this + 8) = result;
  }
  return result;
}
