/*
 * XREFs of ??$_Insert_nohint@AEBHU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Not_a_node_tag@1@@Z @ 0x1801B79C0
 * Callers:
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801B0088 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 * Callees:
 *     ??$_Insert_at@AEBHU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@_NPEAU?$_Tree_node@HPEAX@1@AEBHU_Not_a_node_tag@1@@Z @ 0x1801B7ED8 (--$_Insert_at@AEBHU_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_nohint<int const &,std::_Not_a_node_tag>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        char a5)
{
  int v7; // edi
  __int64 *v8; // r9
  __int64 *v9; // rax
  bool v10; // r11
  int v11; // r8d
  __int64 *v12; // rax
  __int64 result; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rdx
  char v17; // [rsp+40h] [rbp+8h] BYREF

  v7 = (int)a1;
  v8 = *a1;
  v9 = (__int64 *)(*a1)[1];
  v10 = 1;
  if ( !*((_BYTE *)v9 + 25) )
  {
    v11 = *a4;
    do
    {
      v8 = v9;
      v10 = v11 < *((_DWORD *)v9 + 7);
      if ( v11 >= *((_DWORD *)v9 + 7) )
        v9 = (__int64 *)v9[2];
      else
        v9 = (__int64 *)*v9;
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  try
  {
    v12 = v8;
    if ( v10 )
    {
      if ( v8 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_at<int const &,std::_Not_a_node_tag>(
                                     (_DWORD)a1,
                                     (unsigned int)&v17,
                                     1,
                                     (_DWORD)v8,
                                     (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v12 = (__int64 *)v8[2];
      }
      else
      {
        v14 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          v15 = (__int64 *)v8[1];
          if ( !*((_BYTE *)v15 + 25) )
          {
            v16 = v8;
            do
            {
              if ( v16 != (__int64 *)*v15 )
                break;
              v12 = v15;
              v15 = (__int64 *)v15[1];
              v16 = v12;
            }
            while ( !*((_BYTE *)v15 + 25) );
          }
          if ( !*((_BYTE *)v12 + 25) )
            v12 = v15;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = (__int64 *)v14[2];
          }
          while ( !*((_BYTE *)v14 + 25) );
        }
      }
    }
    if ( *((_DWORD *)v12 + 7) >= *a4 )
    {
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_at<int const &,std::_Not_a_node_tag>(
                                   v7,
                                   (unsigned int)&v17,
                                   v10,
                                   (_DWORD)v8,
                                   (__int64)a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
