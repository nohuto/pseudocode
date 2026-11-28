/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@@Z @ 0x180110FA0
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18010D5C0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180022808 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@@Z @ 0x1800646BC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@2@@Z @ 0x18006470C (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_18006470C.c)
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<__int64 const,unsigned long>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r10
  __int64 *v5; // r11
  __int64 *i; // rax
  __int64 v7; // r9
  __int64 **v8; // rcx
  char v9; // dl
  __int64 v10; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  _BYTE *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx

  v2 = a2 + 2;
  v3 = a2[2];
  v5 = a2;
  if ( *(_BYTE *)(v3 + 25) )
  {
    for ( i = (__int64 *)a2[1]; !*((_BYTE *)i + 25) && a2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a2 = i;
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)a2[2]);
  }
  if ( !*(_BYTE *)(*v5 + 25) )
  {
    if ( *(_BYTE *)(v3 + 25) )
    {
      v3 = *v5;
    }
    else
    {
      v3 = i[2];
      if ( i != v5 )
      {
        *(_QWORD *)(*v5 + 8) = i;
        *i = *v5;
        if ( i == (__int64 *)*v2 )
        {
          v7 = (__int64)i;
        }
        else
        {
          v7 = i[1];
          if ( !*(_BYTE *)(v3 + 25) )
            *(_QWORD *)(v3 + 8) = v7;
          *(_QWORD *)v7 = v3;
          i[2] = *v2;
          *(_QWORD *)(*v2 + 8LL) = i;
        }
        if ( *(__int64 **)(*a1 + 8LL) == v5 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v8 = (__int64 **)v5[1];
          if ( *v8 == v5 )
            *v8 = i;
          else
            v8[2] = i;
        }
        i[1] = v5[1];
        v9 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
        *((_BYTE *)v5 + 24) = v9;
        goto LABEL_12;
      }
    }
  }
  v7 = v5[1];
  if ( !*(_BYTE *)(v3 + 25) )
    *(_QWORD *)(v3 + 8) = v7;
  if ( *(__int64 **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = v3;
  }
  else if ( *(__int64 **)v7 == v5 )
  {
    *(_QWORD *)v7 = v3;
  }
  else
  {
    *(_QWORD *)(v7 + 16) = v3;
  }
  v12 = (_QWORD *)*a1;
  v13 = (_QWORD *)*a1;
  if ( *(__int64 **)*a1 == v5 )
  {
    if ( *(_BYTE *)(v3 + 25) )
      v14 = (_QWORD *)v7;
    else
      v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v3);
    *v12 = v14;
    v12 = (_QWORD *)*a1;
    v13 = (_QWORD *)*a1;
  }
  if ( (__int64 *)v13[2] == v5 )
  {
    if ( *(_BYTE *)(v3 + 25) )
    {
      v15 = v7;
    }
    else
    {
      v19 = *(_QWORD *)(v3 + 16);
      v15 = v3;
      if ( !*(_BYTE *)(v19 + 25) )
      {
        do
        {
          v15 = v19;
          v19 = *(_QWORD *)(v19 + 16);
        }
        while ( !*(_BYTE *)(v19 + 25) );
        v13 = v12;
      }
    }
    v13[2] = v15;
  }
LABEL_12:
  if ( *((_BYTE *)v5 + 24) != 1 )
    goto LABEL_13;
  while ( 1 )
  {
    v16 = v7;
    if ( v3 == *(_QWORD *)(*a1 + 8LL) || *(_BYTE *)(v3 + 24) != 1 )
      break;
    v17 = *(_BYTE **)v7;
    if ( v3 == *(_QWORD *)v7 )
    {
      v17 = *(_BYTE **)(v7 + 16);
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate((__int64)a1, v7);
        v17 = *(_BYTE **)(v7 + 16);
      }
      if ( !v17[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
            v17[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Rrotate(
              (__int64)a1,
              v17);
            v17 = *(_BYTE **)(v7 + 16);
          }
          v17[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v17 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate((__int64)a1, v7);
          break;
        }
        goto LABEL_65;
      }
    }
    else
    {
      if ( !v17[24] )
      {
        v17[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v7);
        v17 = *(_BYTE **)v7;
      }
      if ( !v17[25] )
      {
        v18 = *((_QWORD *)v17 + 2);
        if ( *(_BYTE *)(v18 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v17 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v17 + 24LL) == 1 )
          {
            *(_BYTE *)(v18 + 24) = 1;
            v17[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Lrotate(
              (__int64)a1,
              (__int64)v17);
            v17 = *(_BYTE **)v7;
          }
          v17[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v17 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v7);
          break;
        }
LABEL_65:
        v17[24] = 0;
      }
    }
    v7 = *(_QWORD *)(v7 + 8);
    v3 = v16;
  }
  *(_BYTE *)(v3 + 24) = 1;
LABEL_13:
  v10 = a1[1];
  if ( v10 )
    a1[1] = v10 - 1;
  return v5;
}
