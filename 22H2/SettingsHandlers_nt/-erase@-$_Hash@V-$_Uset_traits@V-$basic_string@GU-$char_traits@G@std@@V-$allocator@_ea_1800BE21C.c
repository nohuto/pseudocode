/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800BE21C
 * Callers:
 *     ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z @ 0x1800BD620 (-HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z.c)
 * Callees:
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V32@@Z @ 0x18003C824 (-erase@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800BE18C (-clear@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // r15
  _QWORD *v5; // r9
  __int64 v6; // rsi
  __int64 v7; // r8
  unsigned __int64 i; // rcx
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  _QWORD *v12; // r8
  __int64 v13; // r13
  __int64 v14; // rdi
  _QWORD *v15; // rbp
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  char *v18; // rcx
  char *v19; // r9
  __int64 v20; // rdx
  signed __int64 v21; // r9
  unsigned __int16 v22; // ax
  int v23; // eax
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  char *v27; // rdx
  char *v28; // r9
  __int64 v29; // rbp
  signed __int64 v30; // r9
  unsigned __int16 v31; // ax
  int v32; // eax
  _QWORD *j; // rax
  char *v34; // r8
  _QWORD *v36; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2[2];
  v5 = a2;
  if ( a2[3] >= 8uLL )
    v5 = (_QWORD *)*a2;
  v6 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v3; v7 = 0x100000001B3LL * (v9 ^ v7) )
    v9 = *((unsigned __int8 *)v5 + i++);
  v10 = a1[3];
  v11 = v7 & a1[6];
  v12 = (_QWORD *)a1[1];
  v13 = 2 * v11;
  v14 = 2 * v11;
  v15 = *(_QWORD **)(v10 + 16 * v11);
  v16 = v15;
  v36 = v15;
  while ( 1 )
  {
    if ( v15 == v12 )
      v17 = v12;
    else
      v17 = **(_QWORD ***)(v10 + 8 * v14 + 8);
    if ( v16 == v17 )
      goto LABEL_42;
    v18 = (char *)a2;
    if ( a2[3] >= 8uLL )
      v18 = (char *)*a2;
    v19 = (char *)(v16 + 2);
    if ( v16[5] >= 8uLL )
      v19 = (char *)v16[2];
    v20 = v16[4];
    if ( v20 == v3 )
    {
      if ( v20 )
      {
        v21 = v19 - v18;
        while ( 1 )
        {
          v22 = *(_WORD *)&v18[v21];
          if ( v22 != *(_WORD *)v18 )
            break;
          v18 += 2;
          if ( !--v20 )
            goto LABEL_19;
        }
        v23 = v22 < *(_WORD *)v18 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v23 = 0;
      }
      if ( !v23 )
        break;
    }
    v16 = (_QWORD *)*v16;
  }
  v24 = v16;
  v25 = v16;
  while ( 1 )
  {
    v26 = v15 == v12 ? v12 : **(_QWORD ***)(v10 + 8 * v13 + 8);
    if ( v16 == v26 )
      break;
    v27 = (char *)(v16 + 2);
    if ( v16[5] >= 8uLL )
      v27 = (char *)v16[2];
    v28 = (char *)a2;
    if ( a2[3] >= 8uLL )
      v28 = (char *)*a2;
    if ( v3 != v16[4] )
      break;
    v29 = v3;
    if ( v3 )
    {
      v30 = v28 - v27;
      while ( 1 )
      {
        v31 = *(_WORD *)&v27[v30];
        if ( v31 != *(_WORD *)v27 )
          break;
        v27 += 2;
        if ( !--v29 )
          goto LABEL_37;
      }
      v32 = v31 < *(_WORD *)v27 ? -1 : 1;
    }
    else
    {
LABEL_37:
      v32 = 0;
    }
    if ( v32 )
      break;
    v16 = (_QWORD *)*v16;
    v15 = v36;
  }
  if ( v24 == v16 )
  {
LABEL_42:
    v25 = v12;
    v16 = v12;
  }
  for ( j = v25; j != v16; ++v6 )
    j = (_QWORD *)*j;
  if ( v25 == (_QWORD *)*v12 && v16 == v12 )
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear(a1);
  }
  else
  {
    while ( v25 != v16 )
    {
      v34 = (char *)v25;
      v25 = (_QWORD *)*v25;
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
        a1,
        &v36,
        v34);
    }
  }
  return v6;
}
