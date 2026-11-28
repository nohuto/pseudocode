/*
 * XREFs of ??$_Insert_unverified@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Not_a_node_tag@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Not_a_node_tag@1@@Z @ 0x1800BEA08
 * Callers:
 *     ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800BD620 (-HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z.c)
 *     LanguageFeaturesRegistrar::ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___ @ 0x1800C62E4 (LanguageFeaturesRegistrar--ForEachFeature__lambda_0c21c4d63fed7423a3052121ba639055___.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003C73C (-_Check_size@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert_unverified<std::wstring const,std::_Not_a_node_tag>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  char *v3; // rax
  __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r15
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int64 *v12; // r11
  __int64 *v13; // rdi
  char *v14; // rcx
  char *v15; // r8
  __int64 v16; // r9
  signed __int64 v17; // r8
  unsigned __int16 v18; // ax
  int v19; // eax
  bool v20; // zf
  __int64 result; // rax
  __int64 v22; // rbx
  _QWORD *v23; // r14
  _QWORD *v24; // rsi
  __int64 *v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r15
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  char **iter; // rax
  _QWORD v38[7]; // [rsp+20h] [rbp-38h] BYREF
  char *v40; // [rsp+70h] [rbp+18h] BYREF

  v40 = a3;
  v3 = a3;
  v6 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(char **)a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  if ( 2 * v6 )
  {
    do
      v7 = 0x100000001B3LL * ((unsigned __int8)a3[v8++] ^ (unsigned __int64)v7);
    while ( v8 < 2 * v6 );
    v3 = v40;
  }
  v9 = v7 & a1[6];
  v10 = (__int64 *)a1[1];
  v11 = a1[3];
  v12 = *(__int64 **)(v11 + 16 * v9);
  if ( v12 == v10 )
    v13 = (__int64 *)a1[1];
  else
    v13 = **(__int64 ***)(v11 + 16 * v9 + 8);
  while ( v13 != v12 )
  {
    v13 = (__int64 *)v13[1];
    v14 = (char *)(v13 + 2);
    if ( (unsigned __int64)v13[5] >= 8 )
      v14 = (char *)v13[2];
    v15 = v3;
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v15 = *(char **)v3;
    if ( v6 == v13[4] )
    {
      v16 = v6;
      if ( v6 )
      {
        v17 = v15 - v14;
        while ( 1 )
        {
          v18 = *(_WORD *)&v14[v17];
          if ( v18 != *(_WORD *)v14 )
            break;
          v14 += 2;
          if ( !--v16 )
            goto LABEL_19;
        }
        v19 = v18 < *(_WORD *)v14 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v19 = 0;
      }
      v20 = v19 == 0;
      v3 = v40;
      if ( v20 )
      {
        *(_QWORD *)a2 = v13;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
    }
  }
  v22 = *v10;
  if ( a1[2] == 0x555555555555555LL )
    std::_Xlength_error("list<T> too long");
  v23 = *(_QWORD **)(v22 + 8);
  v38[0] = a1 + 1;
  v24 = operator new(0x30uLL);
  v38[1] = v24;
  std::wstring::wstring(v24 + 2, (__int64)v40);
  *v24 = v22;
  v24[1] = v23;
  ++a1[2];
  *(_QWORD *)(v22 + 8) = v24;
  *v23 = v24;
  v25 = (__int64 *)a1[1];
  v26 = *v25;
  v40 = (char *)v26;
  v27 = *(_QWORD *)v26;
  if ( v13 != *(__int64 **)v26 )
  {
    **(_QWORD **)(v26 + 8) = v27;
    **(_QWORD **)(v27 + 8) = v13;
    *(_QWORD *)v13[1] = v26;
    v28 = v13[1];
    v13[1] = *(_QWORD *)(v27 + 8);
    *(_QWORD *)(v27 + 8) = *(_QWORD *)(v26 + 8);
    *(_QWORD *)(v26 + 8) = v28;
    v25 = (__int64 *)a1[1];
  }
  v29 = a1[3];
  v30 = 2 * v9;
  if ( *(__int64 **)(v29 + 8 * v30) == v25 )
  {
    *(_QWORD *)(v29 + 8 * v30) = v26;
    v31 = a1[3];
    *(_QWORD *)(v31 + 8 * v30 + 8) = v26;
  }
  else if ( *(__int64 **)(v29 + 8 * v30) == v13 )
  {
    *(_QWORD *)(v29 + 8 * v30) = v26;
  }
  else
  {
    v32 = *(__int64 **)(v29 + 8 * v30 + 8);
    v33 = *v32;
    *(_QWORD *)(v29 + 8 * v30 + 8) = *v32;
    if ( v33 != v26 )
    {
      v34 = a1[3];
      v35 = *(_QWORD *)(v34 + 8 * v30 + 8);
      *(_QWORD *)(v34 + 8 * v30 + 8) = *(_QWORD *)(v35 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Check_size((__int64)a1);
    *(_QWORD *)a2 = v26;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (char **)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                      v36,
                      &v40,
                      (__int64)v40);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
      a1,
      v38,
      *iter);
    throw;
  }
  return result;
}
