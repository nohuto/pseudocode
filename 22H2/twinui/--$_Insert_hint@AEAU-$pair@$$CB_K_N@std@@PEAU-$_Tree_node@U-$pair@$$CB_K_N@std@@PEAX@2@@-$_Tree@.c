/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@AEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z @ 0x1800D7924
 * Callers:
 *     ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z @ 0x1800DC340 (--A-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@AEAU?$pair@$$CB_K_N@1@1@Z @ 0x1800D748C (--$_Insert_at@AEAU-$pair@$$CB_K_N@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_N@std@@PEAX@2@@-$_Tree@V-.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_N@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_N@1@PEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@1@@Z @ 0x1800D7B6C (--$_Insert_nohint@AEAU-$pair@$$CB_K_N@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_N@std@@PEAX@2@@-$_Tre.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800DF5AC (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800DF5CC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r9
  __int64 *result; // rax
  _QWORD *v12; // r9
  unsigned __int64 v13; // r11
  bool v14; // cf
  __int64 v15; // rax
  __int64 i; // rcx
  _QWORD *v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 j; // rcx
  int v21; // [rsp+20h] [rbp-38h]
  char v22; // [rsp+38h] [rbp-20h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == (_QWORD *)*v8 )
    {
      if ( *a4 < a3[4] )
      {
        v10 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
          a1,
          a2,
          (__int64)a3,
          v10,
          v21,
          a5);
        return a2;
      }
      goto LABEL_40;
    }
    if ( a3 == v8 )
    {
      v12 = (_QWORD *)v8[2];
      if ( v12[4] < *a4 )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
          a1,
          a2,
          0LL,
          v12,
          v21,
          a5);
        return a2;
      }
      goto LABEL_40;
    }
    v13 = *a4;
    v14 = a3[4] < *a4;
    if ( a3[4] > *a4 )
    {
      v15 = (__int64)a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v15 = a3[2];
      }
      else if ( *(_BYTE *)(*a3 + 25LL) )
      {
        for ( i = a3[1]; !*(_BYTE *)(i + 25) && v15 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v15 = i;
        if ( !*(_BYTE *)(v15 + 25) )
          v15 = i;
      }
      else
      {
        v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*a3, a2);
      }
      if ( *(_QWORD *)(v15 + 32) < v13 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
            v7,
            a2,
            0LL,
            (_QWORD *)v15,
            v21,
            a5);
        }
        else
        {
          v17 = a3;
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
            v7,
            a2,
            (__int64)a3,
            v17,
            v21,
            a5);
        }
        return a2;
      }
      v14 = a3[4] < v13;
    }
    if ( !v14 )
      goto LABEL_40;
    v18 = a3;
    if ( !*((_BYTE *)a3 + 25) )
    {
      v19 = a3[2];
      if ( *(_BYTE *)(v19 + 25) )
      {
        for ( j = a3[1]; !*(_BYTE *)(j + 25) && v18 == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
          v18 = (_QWORD *)j;
        v18 = (_QWORD *)j;
      }
      else
      {
        v18 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(
                          v19,
                          a2,
                          a3);
      }
    }
    if ( v18 != v8 && v13 >= v18[4] )
    {
LABEL_40:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
                         (_DWORD)v7,
                         (unsigned int)&v22,
                         (_DWORD)a3,
                         (_DWORD)a4,
                         a5);
      return a2;
    }
    if ( *(_BYTE *)(a3[2] + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        v7,
        a2,
        0LL,
        a3,
        v21,
        a5);
    }
    else
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        v7,
        a2,
        (__int64)a3,
        v18,
        v21,
        a5);
    }
    return a2;
  }
  else
  {
    try
    {
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_at<std::pair<unsigned __int64 const,bool> &,std::_Tree_node<std::pair<unsigned __int64 const,bool>,void *> *>(
        a1,
        a2,
        (__int64)a3,
        v8,
        v21,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Freenode0(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
