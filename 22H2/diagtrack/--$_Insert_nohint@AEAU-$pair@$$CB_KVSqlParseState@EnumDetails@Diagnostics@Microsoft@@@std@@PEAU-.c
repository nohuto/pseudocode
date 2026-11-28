/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800858C4
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180084B90 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1800628A0 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char *a5)
{
  _QWORD *v8; // r9
  __int64 *v9; // rax
  char v10; // r10
  _QWORD *v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v9 = *(__int64 **)(*a1 + 8LL);
    v10 = 1;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v8 = v9;
      if ( *a4 >= (unsigned __int64)v9[4] )
      {
        v10 = 0;
        v9 = (__int64 *)v9[2];
      }
      else
      {
        v10 = 1;
        v9 = (__int64 *)*v9;
      }
    }
    v11 = v8;
    if ( !v10 )
      goto LABEL_7;
    if ( v8 != *(_QWORD **)*a1 )
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v11 = (_QWORD *)v8[2];
      }
      else
      {
        v13 = *v8;
        if ( *(_BYTE *)(*v8 + 25LL) )
        {
          v14 = v8[1];
          if ( !*(_BYTE *)(v14 + 25) )
          {
            v15 = v8;
            do
            {
              if ( v15 != *(_QWORD **)v14 )
                break;
              v11 = (_QWORD *)v14;
              v14 = *(_QWORD *)(v14 + 8);
              v15 = v11;
            }
            while ( !*(_BYTE *)(v14 + 25) );
          }
          if ( !*((_BYTE *)v11 + 25) )
            v11 = (_QWORD *)v14;
        }
        else
        {
          do
          {
            v11 = (_QWORD *)v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
      }
LABEL_7:
      if ( v11[4] >= *a4 )
      {
        std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
      }
      else
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                           a1,
                           &v17,
                           v10,
                           v8,
                           v16,
                           (__int64)a5);
        *(_BYTE *)(a2 + 8) = 1;
      }
      return a2;
    }
    *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
                       a1,
                       &v17,
                       1,
                       v8,
                       v16,
                       (__int64)a5);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x30);
    throw;
  }
  return result;
}
