/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAX_K@Z @ 0x180215098
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x18000AE20 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource__ @ 0x18000B1B0 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initializer_for___n.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType__ @ 0x18000B940 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___name_to_.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@Z @ 0x180214F08 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@Z @ 0x180214FD0 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_180214FD0.c)
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@Z @ 0x180218704 (-push_back@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocat_ea_180218704.c)
 * Callees:
 *     ?_Xlen@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@std@@AEBAXXZ @ 0x180215268 (-_Xlen@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4LunarCale.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::_Growmap(
        _QWORD *a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r12
  size_t v6; // rax
  size_t v7; // rcx
  void *v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  _QWORD *v11; // rbp
  __int64 v12; // r15
  size_t v13; // rbx
  const void *v14; // rdx
  char *v15; // rbx
  size_t v16; // r8
  char *v17; // rcx
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // r8

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( 1 )
  {
    v4 = v2 - v3;
    if ( v2 != v3 && v2 >= 8 )
      break;
    if ( 0x666666666666666LL - v2 < v2 )
      goto LABEL_27;
    v2 *= 2LL;
  }
  v5 = a1[3];
  v6 = 8 * v2;
  if ( v2 > 0x1FFFFFFFFFFFFFFFLL )
    v6 = -1LL;
  if ( v6 < 0x1000 )
  {
    if ( v6 )
      v11 = operator new(v6);
    else
      v11 = 0LL;
  }
  else
  {
    v7 = v6 + 39;
    if ( v6 + 39 < v6 )
      v7 = -1LL;
    v8 = operator new(v7);
    if ( !v8 )
      goto LABEL_26;
    v11 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v11 - 1) = v8;
  }
  v12 = 8 * v5;
  v13 = 8LL * a1[2] - 8 * v5;
  memmove_0(&v11[v5], (const void *)(a1[1] + 8 * v5), v13);
  v14 = (const void *)a1[1];
  v15 = (char *)&v11[v5] + v13;
  if ( v5 > v4 )
  {
    memmove_0(v15, v14, 8 * v4);
    memmove_0(v11, (const void *)(8 * v4 + a1[1]), v12 - 8 * v4);
    v17 = (char *)v11 + v12 - 8 * v4;
    v16 = 8 * v4;
  }
  else
  {
    memmove_0(v15, v14, 8 * v5);
    memset_0(&v15[v12], 0, 8 * (v4 - v5));
    v16 = 8 * v5;
    v17 = (char *)v11;
  }
  memset_0(v17, 0, v16);
  v18 = (char *)a1[1];
  if ( v18 )
  {
    v19 = 8LL * a1[2];
    if ( v19 < 0x1000 )
    {
LABEL_24:
      operator delete(v18);
      goto LABEL_25;
    }
    v20 = (char *)*((_QWORD *)v18 - 1);
    v9 = v19 + 39;
    v10 = (char *)(v18 - v20);
    if ( (unsigned __int64)(v10 - 8) <= 0x1F )
    {
      v18 = v20;
      goto LABEL_24;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v10, v9);
    __debugbreak();
LABEL_27:
    std::deque<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>::_Xlen();
  }
LABEL_25:
  a1[2] += v4;
  a1[1] = v11;
}
