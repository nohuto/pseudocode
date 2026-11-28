/*
 * XREFs of ??$_Insert_at@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Not_a_node_tag@1@@Z @ 0x1800D9F28
 * Callers:
 *     ??$_Insert_nohint@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Not_a_node_tag@1@@Z @ 0x1800D96CC (--$_Insert_nohint@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_at<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Not_a_node_tag>(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        _OWORD *a5)
{
  __int64 v9; // rbx
  _OWORD *v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 i; // rax
  _QWORD *v15; // r10
  _QWORD *v16; // rcx
  _QWORD *v17; // r11
  __int64 *v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // r8
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // r8
  __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax

  if ( a1[1] >= 0x555555555555554uLL )
    std::_Xlength_error("map/set<T> too long");
  v9 = *a1;
  v10 = operator new(0x30uLL);
  v11 = v10;
  v10[2] = *a5;
  *(_QWORD *)v10 = v9;
  *((_QWORD *)v10 + 1) = v9;
  *((_QWORD *)v10 + 2) = v9;
  *((_WORD *)v10 + 12) = 0;
  ++a1[1];
  *((_QWORD *)v10 + 1) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v10;
    *(_QWORD *)*a1 = v10;
    v12 = *a1;
LABEL_9:
    *(_QWORD *)(v12 + 16) = v11;
    goto LABEL_10;
  }
  if ( a3 )
  {
    *a4 = v10;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = v10;
    goto LABEL_10;
  }
  a4[2] = v10;
  v12 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16LL) )
    goto LABEL_9;
LABEL_10:
  v13 = v11;
  for ( i = v11[1]; !*(_BYTE *)(i + 24); i = v13[1] )
  {
    v15 = v13 + 1;
    v16 = (_QWORD *)v13[1];
    v17 = v16 + 1;
    v18 = (__int64 *)v16[1];
    v19 = (_QWORD *)*v18;
    if ( v16 == (_QWORD *)*v18 )
    {
      v19 = (_QWORD *)v18[2];
      if ( !*((_BYTE *)v19 + 24) )
        goto LABEL_32;
      v20 = (_QWORD *)v16[2];
      if ( v13 == v20 )
      {
        v13 = (_QWORD *)v13[1];
        v16[2] = *v20;
        if ( !*(_BYTE *)(*v20 + 25LL) )
          *(_QWORD *)(*v20 + 8LL) = v16;
        v20[1] = *v17;
        if ( v16 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v20;
        }
        else
        {
          v21 = (_QWORD *)*v17;
          if ( v16 == *(_QWORD **)*v17 )
            *v21 = v20;
          else
            v21[2] = v20;
        }
        *v20 = v16;
        *v17 = v20;
        v15 = v16 + 1;
      }
      else
      {
        v20 = (_QWORD *)v13[1];
      }
      *((_BYTE *)v20 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
      v22 = *(_QWORD **)(*v15 + 8LL);
      v23 = (_QWORD *)*v22;
      *v22 = *(_QWORD *)(*v22 + 16LL);
      v24 = v23[2];
      if ( !*(_BYTE *)(v24 + 25) )
        *(_QWORD *)(v24 + 8) = v22;
      v23[1] = v22[1];
      if ( v22 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v23;
      }
      else
      {
        v25 = (_QWORD *)v22[1];
        if ( v22 == (_QWORD *)v25[2] )
          v25[2] = v23;
        else
          *v25 = v23;
      }
      v23[2] = v22;
    }
    else
    {
      if ( !*((_BYTE *)v19 + 24) )
      {
LABEL_32:
        *((_BYTE *)v16 + 24) = 1;
        *((_BYTE *)v19 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(*v15 + 8LL);
        continue;
      }
      v26 = (_QWORD *)*v16;
      if ( v13 == (_QWORD *)*v16 )
      {
        v13 = (_QWORD *)v13[1];
        v16 = (_QWORD *)*v16;
        *v13 = v26[2];
        v27 = v26[2];
        if ( !*(_BYTE *)(v27 + 25) )
          *(_QWORD *)(v27 + 8) = v13;
        v16[1] = *v17;
        if ( v13 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v16;
        }
        else
        {
          v28 = (_QWORD *)*v17;
          if ( v13 == *(_QWORD **)(*v17 + 16LL) )
            v28[2] = v16;
          else
            *v28 = v16;
        }
        v16[2] = v13;
        *v17 = v16;
        v15 = v17;
      }
      *((_BYTE *)v16 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
      v22 = *(_QWORD **)(*v15 + 8LL);
      v23 = (_QWORD *)v22[2];
      v22[2] = *v23;
      if ( !*(_BYTE *)(*v23 + 25LL) )
        *(_QWORD *)(*v23 + 8LL) = v22;
      v23[1] = v22[1];
      if ( v22 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v23;
      }
      else
      {
        v29 = (_QWORD *)v22[1];
        if ( v22 == (_QWORD *)*v29 )
          *v29 = v23;
        else
          v29[2] = v23;
      }
      *v23 = v22;
    }
    v22[1] = v23;
  }
  *(_BYTE *)(*(_QWORD *)(*a1 + 8LL) + 24LL) = 1;
  *a2 = v11;
  return a2;
}
