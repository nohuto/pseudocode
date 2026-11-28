/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003A8C0
 * Callers:
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002285C (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180022ACC (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Insert_unverified@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@@Z @ 0x18003EBBC (--$_Insert_unverified@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unordered_map<std::wstring,std::wstring>::_Try_emplace<std::wstring const &,>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // r10
  _QWORD *v7; // r9
  __int64 v8; // r8
  unsigned __int64 i; // rcx
  __int64 v10; // rsi
  __int64 *v11; // rax
  __int64 v12; // r14
  __int64 **v13; // rbp
  __int64 *v14; // rdx
  __int64 *v15; // rcx
  char *v16; // rcx
  char *v17; // r11
  unsigned __int64 v18; // rdi
  __int64 v19; // r9
  signed __int64 v20; // r11
  unsigned __int16 v21; // r8
  int v22; // ecx
  _QWORD *v23; // rcx
  char *v24; // rdx
  signed __int64 v25; // rdx
  unsigned __int16 v26; // r8
  int v27; // ecx
  __int64 v28; // rbx
  _QWORD *v29; // r14
  _QWORD *v31; // [rsp+28h] [rbp-30h]

  v6 = a3[2];
  v7 = a3;
  if ( a3[3] >= 8uLL )
    v7 = (_QWORD *)*a3;
  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v6; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
  v10 = a1[3];
  v11 = *(__int64 **)(v10 + 16 * (v8 & a1[6]));
  v12 = 2 * (v8 & a1[6]);
  v13 = (__int64 **)(a1 + 1);
  v14 = (__int64 *)a1[1];
  while ( 1 )
  {
    if ( *(__int64 **)(v10 + 8 * v12) == v14 )
      v15 = (__int64 *)a1[1];
    else
      v15 = **(__int64 ***)(v10 + 8 * v12 + 8);
    if ( v11 == v15 )
    {
      v11 = (__int64 *)a1[1];
      goto LABEL_37;
    }
    v16 = (char *)a3;
    if ( a3[3] >= 8uLL )
      v16 = (char *)*a3;
    v17 = (char *)(v11 + 2);
    v18 = v11[5];
    if ( v18 >= 8 )
      v17 = (char *)v11[2];
    v19 = v11[4];
    if ( v19 == v6 )
    {
      if ( v19 )
      {
        v20 = v17 - v16;
        while ( 1 )
        {
          v21 = *(_WORD *)&v16[v20];
          if ( v21 != *(_WORD *)v16 )
            break;
          v16 += 2;
          if ( !--v19 )
            goto LABEL_19;
        }
        v22 = v21 < *(_WORD *)v16 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v22 = 0;
      }
      if ( !v22 )
        break;
    }
    v11 = (__int64 *)*v11;
  }
  v23 = v11 + 2;
  if ( v18 >= 8 )
    v23 = (_QWORD *)*v23;
  v24 = (char *)a3;
  if ( a3[3] >= 8uLL )
    v24 = (char *)*a3;
  if ( v6 )
  {
    v25 = v24 - (char *)v23;
    while ( 1 )
    {
      v26 = *(_WORD *)((char *)v23 + v25);
      if ( v26 != *(_WORD *)v23 )
        break;
      v23 = (_QWORD *)((char *)v23 + 2);
      if ( !--v6 )
        goto LABEL_29;
    }
    v27 = v26 < *(_WORD *)v23 ? -1 : 1;
  }
  else
  {
LABEL_29:
    v27 = 0;
  }
  if ( v27 )
    v11 = *v13;
  v14 = v11;
LABEL_37:
  if ( v14 == *v13 )
  {
    v28 = **v13;
    if ( a1[2] == 0x333333333333333LL )
      std::_Xlength_error("list<T> too long");
    v29 = *(_QWORD **)(v28 + 8);
    v31 = operator new(0x50uLL);
    std::wstring::wstring(v31 + 2, (__int64)a3);
    v31[8] = 0LL;
    v31[9] = 7LL;
    *((_WORD *)v31 + 24) = 0;
    *v31 = v28;
    v31[1] = v29;
    ++a1[2];
    *(_QWORD *)(v28 + 8) = v31;
    *v29 = v31;
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Insert_unverified<std::pair<std::wstring const,std::wstring> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::wstring>>>>>(
      a1,
      a2,
      **v13 + 16);
  }
  else
  {
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
