/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x18014DC1C
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x18014ED6C (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800DF5AC (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800DF5CC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@1@Z @ 0x18014DAB0 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tree_n.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x18014DE84 (--$_Insert_nohint@AEAU-$pair@$$CBKV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAU-$_Tr.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 *v7; // r10
  _QWORD *v8; // r9
  __int64 v9; // rcx
  __int64 *result; // rax
  __int64 v11; // r9
  unsigned int v12; // r11d
  bool v13; // cf
  __int64 v14; // rax
  __int64 i; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 j; // rcx
  int v19; // [rsp+20h] [rbp-38h]
  char v20; // [rsp+38h] [rbp-20h] BYREF

  v7 = a1;
  v8 = (_QWORD *)*a1;
  if ( a1[1] )
  {
    if ( a3 == *v8 )
    {
      if ( *a4 < *(_DWORD *)(a3 + 32) )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v19,
          a5);
        return a2;
      }
      goto LABEL_40;
    }
    if ( (_QWORD *)a3 == v8 )
    {
      v11 = v8[2];
      if ( *(_DWORD *)(v11 + 32) < *a4 )
      {
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
          a1,
          a2,
          0,
          (_QWORD *)v11,
          v19,
          a5);
        return a2;
      }
      goto LABEL_40;
    }
    v12 = *a4;
    v13 = *(_DWORD *)(a3 + 32) < *a4;
    if ( *(_DWORD *)(a3 + 32) > *a4 )
    {
      v14 = a3;
      if ( *(_BYTE *)(a3 + 25) )
      {
        v14 = *(_QWORD *)(a3 + 16);
      }
      else if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v14 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v14 = i;
        if ( !*(_BYTE *)(v14 + 25) )
          v14 = i;
      }
      else
      {
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*(_QWORD *)a3);
      }
      if ( *(_DWORD *)(v14 + 32) < v12 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            0,
            (_QWORD *)v14,
            v19,
            a5);
        else
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
            v7,
            a2,
            1,
            (_QWORD *)a3,
            v19,
            a5);
        return a2;
      }
      v13 = *(_DWORD *)(a3 + 32) < v12;
    }
    if ( !v13 )
      goto LABEL_40;
    v16 = (_QWORD *)a3;
    if ( !*(_BYTE *)(a3 + 25) )
    {
      v17 = *(_QWORD *)(a3 + 16);
      if ( *(_BYTE *)(v17 + 25) )
      {
        for ( j = *(_QWORD *)(a3 + 8); !*(_BYTE *)(j + 25) && v16 == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
          v16 = (_QWORD *)j;
        v16 = (_QWORD *)j;
      }
      else
      {
        v16 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v17);
      }
    }
    if ( v16 != v8 && v12 >= *((_DWORD *)v16 + 8) )
    {
LABEL_40:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
                         (_DWORD)v7,
                         (unsigned int)&v20,
                         a3,
                         (_DWORD)a4,
                         a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        0,
        (_QWORD *)a3,
        v19,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        v7,
        a2,
        1,
        v16,
        v19,
        a5);
    return a2;
  }
  else
  {
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Insert_at<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>,void *> *>(
        a1,
        a2,
        1,
        v8,
        v19,
        a5);
      result = a2;
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::_Destroy_if_not_nil(
        v9,
        a5);
      throw;
    }
  }
  return result;
}
