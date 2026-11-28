/*
 * XREFs of ??$_Insert_nohint@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Not_a_node_tag@1@@Z @ 0x1800DA4AC
 * Callers:
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D7F68 (-_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataMo.c)
 * Callees:
 *     ??$_Insert_at@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@U_Not_a_node_tag@1@@Z @ 0x1800DAD08 (--$_Insert_at@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@U_N.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_nohint<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Not_a_node_tag>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        LPCWCH *a4,
        char a5)
{
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  bool v10; // r13
  int i; // r8d
  int v12; // eax
  __int64 *v13; // rbx
  __int64 result; // rax
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rcx
  int v18; // r8d
  char v19; // [rsp+50h] [rbp+8h] BYREF

  v8 = *a1;
  v9 = (__int64 *)(*a1)[1];
  v10 = 1;
  for ( i = 0; *((_BYTE *)v9 + 25) == (_BYTE)i; LOBYTE(i) = 0 )
  {
    v8 = v9;
    v12 = CompareStringOrdinal(*a4, -1, (LPCWCH)v9[4], -1, 1);
    v10 = v12 == 1;
    if ( v12 == 1 )
      v9 = (__int64 *)*v9;
    else
      v9 = (__int64 *)v9[2];
  }
  try
  {
    v13 = v8;
    if ( v10 )
    {
      if ( v8 == (__int64 *)**a1 )
      {
        LOBYTE(i) = 1;
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_at<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Not_a_node_tag>(
                                     (_DWORD)a1,
                                     (unsigned int)&v19,
                                     i,
                                     (_DWORD)v8,
                                     (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) == (_BYTE)i )
      {
        v15 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) == (_BYTE)i )
        {
          do
          {
            v13 = v15;
            v15 = (__int64 *)v15[2];
          }
          while ( *((_BYTE *)v15 + 25) == (_BYTE)i );
        }
        else
        {
          v16 = (__int64 *)v8[1];
          if ( *((_BYTE *)v16 + 25) == (_BYTE)i )
          {
            v17 = v8;
            do
            {
              if ( v17 != (__int64 *)*v16 )
                break;
              v13 = v16;
              v16 = (__int64 *)v16[1];
              v17 = v13;
            }
            while ( *((_BYTE *)v16 + 25) == (_BYTE)i );
          }
          if ( *((_BYTE *)v13 + 25) == (_BYTE)i )
            v13 = v16;
        }
      }
      else
      {
        v13 = (__int64 *)v8[2];
      }
    }
    if ( CompareStringOrdinal((LPCWCH)v13[4], -1, *a4, -1, 1) == 1 )
    {
      LOBYTE(v18) = v10;
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::_Insert_at<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,std::_Not_a_node_tag>(
                                   (_DWORD)a1,
                                   (unsigned int)&v19,
                                   v18,
                                   (_DWORD)v8,
                                   (__int64)a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
