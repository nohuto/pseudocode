/*
 * XREFs of ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x100C8041
 * Callers:
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBD0ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C8231 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBD0ABV-$map@V-$basic_string@DU-$char_traits@D@st.c)
 *     ?MetadataInit@reflection@bond@@YG?AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x100C83B1 (-MetadataInit@reflection@bond@@YG-AUMetadata@2@PBDW4Modifier@4_bond_enumerators@2@ABV-$map@V-$ba.c)
 *     ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66 (--4Metadata@bond@@QAEAAU01@ABU01@@Z.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IAEPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@1@PAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x100C80D8 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$cha.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IAEXPAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PAX@2@@Z @ 0x100C8A88 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 */

_DWORD *__thiscall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // eax
  _BYTE *v4; // ebx
  _BYTE *v5; // esi
  int v6; // esi
  _DWORD *v7; // edx
  int **v8; // esi
  int *i; // ecx
  int j; // eax
  _BYTE *v12; // [esp+4h] [ebp-4h]

  if ( this != a2 )
  {
    v3 = *this;
    v4 = *(_BYTE **)(*this + 4);
    v5 = v4;
    if ( !v4[13] )
    {
      do
      {
        std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Erase(*((_DWORD *)v5 + 2));
        v5 = *(_BYTE **)v5;
        v12 = v5;
        std::string::_Tidy(v4 + 40, 1, 0);
        std::string::_Tidy(v4 + 16, 1, 0);
        operator delete(v4);
        v4 = v5;
      }
      while ( !v5[13] );
      v3 = *this;
    }
    *(_DWORD *)(v3 + 4) = v3;
    *(_DWORD *)*this = *this;
    *(_DWORD *)(*this + 8) = *this;
    this[1] = 0;
    v6 = *this;
    *(_DWORD *)(v6 + 4) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                            *(_DWORD *)(*a2 + 4),
                            *this,
                            v12);
    v7 = (_DWORD *)*this;
    this[1] = a2[1];
    v8 = (int **)v7[1];
    if ( *((_BYTE *)v8 + 13) )
    {
      *v7 = v7;
      *(_DWORD *)(*this + 8) = *this;
    }
    else
    {
      for ( i = *v8; !*((_BYTE *)i + 13); i = (int *)*i )
        v8 = (int **)i;
      *v7 = v8;
      for ( j = *(_DWORD *)(*this + 4); !*(_BYTE *)(*(_DWORD *)(j + 8) + 13); j = *(_DWORD *)(j + 8) )
        ;
      *(_DWORD *)(*this + 8) = j;
    }
  }
  return this;
}
