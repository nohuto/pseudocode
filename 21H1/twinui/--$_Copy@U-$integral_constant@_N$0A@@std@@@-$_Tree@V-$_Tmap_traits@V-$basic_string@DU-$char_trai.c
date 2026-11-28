/*
 * XREFs of ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IAEXABV01@U?$integral_constant@_N$0A@@1@@Z @ 0x103F2E90
 * Callers:
 *     ??0?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAE@ABV01@ABV?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@1@@Z @ 0x103F36BF (--0-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@1@PAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x100C80D8 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$cha.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<std::integral_constant<bool,0>>(
        int *this,
        _DWORD *a2,
        int a3)
{
  int v4; // esi
  _DWORD *v5; // edx
  int **v6; // esi
  int *i; // ecx
  int result; // eax

  v4 = *this;
  *(_DWORD *)(v4 + 4) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                          this,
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
